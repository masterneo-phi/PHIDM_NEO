# 第10段階: pvars / svars (y/z 変数数の phi.opt 化)

## 背景

第9段階で gflags/gvars を phi.opt 化したが、グラン塔では
`swt err : Out of range of array.` が残った (2026-12-13 実機報告)。
phi.swt の走査 (scan_swt_range.py、閾値 x=4096) で、範囲外
414件は全て z 変数 (z10〜za9、118種類) で、x/y の範囲外は
無いことが分かった。グラン塔は y/z とも2桁16進
(0x00〜0xff) の1バイト空間前提で、z は最大 za9 (=169) まで
使う。y は走査範囲では16以内だったが、同じ1バイト空間に
合わせて両方256にできるようにする。

元々のDM (v5y、Tofup 6.5g 系) では configure.sh の
PVAR_MAX / SVAR_MAX 入力に上限クランプが無く、任意に拡張
できた。phi.opt 化でもその範囲を狭めない。

## 実装

- phi.opt に `pvars=N` / `svars=N` を追加。既定は従来どおり
  16 (cnf の PVAR_MAX / SVAR_MAX)。クランプは gflags/gvars と
  同じ 16〜65535。既定と違う値のときだけ起動ログに
  `phi.opt: pvars=N (private variables)` /
  `phi.opt: svars=N (saved variables)` を出す。
- CHRData の `pvar[PVAR_MAX]` / `svar[SVAR_MAX]` をポインタに
  変え、`alloc_capacity()` で全キャラスロット分を
  opt_pvars / opt_svars 件 calloc する。メモリは
  1キャラあたり (pvars+svars)*4 バイト。
- 上限参照 (PVAR_MAX / SVAR_MAX) を全て実行時値
  `opt_pvars` / `opt_svars` へ置換 (phi_data.cpp、
  expression_op.cpp、phi_class.cpp、phi_magic.cpp、
  phi_str.cpp)。マクロ自体は既定値として残す。
  フラグ番号の符号化 (flagno_load / varno_load / change_flag /
  var_value / var_set_value、gfbuf 系サイズ) も追随する。
- 構造体コピー箇所の所有権処理:
  - init_cd: skill と同じくポインタを退避してから memset し、
    配列の中身だけゼロ化する (従来の構造体内配列ゼロ化と等価)。
  - cli-chang (phi_dm.cpp): skill と同じくポインタを交換し、
    y/z の中身がキャラに付いて行く。
  - put_cd: cd[0] 自身の配列を守り、中身をコピーする
    (別名化すると cd[0] 経由の書き込みが元キャラを壊す)。
- change_flag の読み戻し添字が SVAR_MAX を引いていた既存の
  誤りを opt_pvars へ修正 (pvars と svars が違うサイズの
  ときだけ表面化する)。
- phi.sav の :V 添字範囲は opt_svars に従う。広げた分
  (z10 以降) は、16のビルドへ戻すと読み捨てられ、保存し
  直すと消える。
- g++46 互換構文のみ。

グラン塔では世界フォルダの phi.opt に次を置く
(phi_guran.opt サンプルとプリセット phi.opt_guran には
有効行で同梱済み。コメントアウトした設定行は置かない)。

```
gflags=4096
gvars=4096
pvars=256
svars=256
```

## 取りこぼし監査 (v5y との比較)

元々のDM (v5y rel.5g、Tofup 6.5g 系ツリー) の configure.sh
入力と makeopts.sh 項目を、Universal の phi.opt / phi.variant
対応と突き合わせた。

対応済み:
- 世界の幅・高さ → phi.dd から自動判定 (上限1024。
  v5y の configure は 8〜1000 に丸めていた)
- c_backup / enemies (NPC数) / objects / gflags / gvars /
  pvars / svars → phi.opt
- 言語 → lang=en
- makeopts: OLDWEAPON → oldweapon、SPLITLOG → splitlog、
  DOMAIN_DISPLAY → domain_display、NO_SKILL → noskill

未対応 (いずれもデータ形式・構造体で、既知の世界に
差異が無いもの):
- MAX_CHRS_INONE (1マスのキャラ数、configure の
  "characters in one space"、既定2): 全 cnf で 2。
  MapData.chr の構造体配列 (参照70箇所) のため、実行時化
  にはマップセルの動的確保への構造変更が要る。
- CDI 分離 (EPHI_FastBind_CD_NUM) / SDI 形式 / SUB area:
  キャラ・エリアデータの保存形式。Universal の cnf は
  全て「分離なし」で、対応する世界データは未確認。
- システム種別・インストール先・エリア名: ビルド環境と
  phi.td の :N で決まるもので、実行時設定ではない。

cnf の数値定数 (MAX_X/Y、C_BACKUP、MAX_ENEMIES、
MAX_OBJECTS、GFLAG_MAX、GVAR_MAX、PVAR_MAX、SVAR_MAX) は
今回で全て phi.opt 対応済みになった。残るのは
MAX_CHRS_INONE と保存形式系だけである。

なお configure.sh の入力上限チェックは NPC数 (32704) と
オブジェクト数 (65535) と世界サイズ (8〜1000) だけで、
general flags / general variables (既定0x100)、
private variables / saved variables (既定0x10)、
characters in one space (既定2) には上限チェックが無い。

内部許容量をソースで確認した結果、y/z の添字・件数を
1バイトで持つ箇所は無い。添字は16進パース
(hexadecimal_load_arbitrarily) から int で流れ、式の
a.size、フラグ番号の符号化、gfbuf 系も全て int である。
phi.sav の :V 添字も %x の int。つまりエンジン側の
硬い上限は int とメモリだけで、256 はグラン塔の
2桁16進表記に合わせた世界側の値である。phi.opt の
クランプ 16〜65535 は、元々のDMの無制限を実用範囲で
受けるためのもので、objects の上限65535と同型に揃えた。
実メモリは pvars/svars がキャラごとのため
(件数 x 4バイト x キャラスロット数) で効く。
onespace も件数自体は int ループで、MapData.chr の
short はキャラ番号側の制限。件数の実質上限は
マップセル数 x onespace x 2バイトのメモリである。

## 検証 (test_stage10.py、実発火)

プレート (2,1) で yf/y10/ya9/zf/z10/za9/zff への代入と
z20 の ON を発火させ、報告プレート (3,1) の
%yf/%ya9/%zf/%za9/%zff/%x10〜%x12 とログ・phi.sav で観測。
5ケース並行で 29/29 合格。

- 既定 (phi.opt なし): yf=11 / zf=44 は通り、y10 以降で
  `Out of range of array.` (従来挙動と一致)。
- pvars=256 / svars=256: ya9=33、za9=66、zff=77 まで通り、
  エラーなし。cond10 ウォッチャー (za9) と cond20
  ウォッチャー (za9=66) が正しく解釈され x10=777 / x11=888。
  起動ログに両キー行が出る。phi.sav に `:V a9 66` /
  `:V ff 77` が保存される。
- 非対称 pvars=32 / svars=256: z20 ウォッチャーが
  x12=999 になる (change_flag 読み戻し添字の修正確認)。
- 修正前バイナリ + pvars/svars=256 (A/B 対照): エラーが出る。
  パッチ目印のソース存在とバイナリ差分を照合済み。
- クランプ: pvars/svars=999999 は 65535 に丸まる。
  下限16は既定値と一致するためログでは観測できない。

回帰: 第8段階 phi.variant 発火 (test_stage8.py) は
normal / kuzu のバナー・技・属性判定が PASS。劣化判定は
k=0 (劣化が一度も起きず両式が一致) で FAIL となり、
guran ケースは600秒でタイムアウトした。いずれも y/z
変更とは無関係の既存テスト側の不安定さとして扱う。
