# 第9段階: gflags / gvars (汎用フラグ・変数数の phi.opt 化)

## 背景

グラン塔は変数空間 0x1000 (=4096) の専用ビルド前提で、phi.swt が
x100 以上の添字や 0x100 以上のフラグ番号を使う。Universal 版は
GFLAG_MAX = GVAR_MAX = 0x100 固定だったため、周期発火レコードで
`swt err : Out of range of array.` が流れ続けた (2026-12-12 実機報告)。
第7段階の棚卸しでは変数空間を「データ形式系は固定が正しい」と
判断していたが、汎用フラグ・汎用変数は永続化されず (phi.sav に
入るのは保存変数 z と個人フラグだけ)、サイズを広げても既存
データの解釈は変わらないため、phi.opt 化できる。

## 実装

- phi.opt に `gflags=N` / `gvars=N` を追加。既定は従来どおり
  256 (cnf の GFLAG_MAX / GVAR_MAX)。クランプは enemies/objects
  の作法に合わせ 16〜65535。既定と違う値のときだけ起動ログに
  `phi.opt: gflags=N (generic flags)` /
  `phi.opt: gvars=N (generic variables)` を出す。
- `generic_flag` / `generic_variable` / `gfbuf` / `gfbuf2` を
  静的配列からポインタに変え、`alloc_capacity()` で phi.opt の
  件数だけ calloc する。gfbuf 系のサイズは
  gflags + PFLAG_MAX + gvars + PVAR_MAX + SVAR_MAX。
- 上限参照 (GFLAG_MAX / GVAR_MAX) を全て実行時値
  `opt_gflags` / `opt_gvars` へ置換 (phi_data.cpp、expression_op.cpp、
  phi_class.cpp、phi_magic.cpp、phi_str.cpp、phi_use.cpp)。
  マクロ自体は既定値として残す。
- phi.opt はデータ読み込みより前に読まれるため、スイッチ・敵・
  エリアのフラグ番号解釈より前にサイズが確定する。
- PVAR/SVAR (y/z、各16) は対象外。CharData のメンバ配列で
  phi.sav の添字範囲にも関わるため、必要になったら別段階で扱う。
- g++46 互換構文のみ。

0x1000 前提の世界では世界フォルダの phi.opt に次を置く。

```
gflags=4096
gvars=4096
```

同梱の phi.opt サンプル (既定 / phi_kuzu.opt / phi_guran.opt) と
プリセット集にも例示行 (コメント) を追加した。

## 検証 (test_stage9.py、実発火)

cond91 (実時間、毎分) で xfe / x100 / xfff への代入とフラグ 1ab の
ON を発火させ、プレート報告 (%xfe 等) とログで観測。4ケース並行で
17/17 合格。

- 既定 (phi.opt なし): xfe=13 は通り、x100 / xfff で
  `Out of range of array.` が出る (従来挙動と一致)。
- gflags=4096 / gvars=4096: xfff=123 まで通り、エラーなし。
  フラグ 1ab の ON が cond10 ウォッチャーで正しく解釈され
  x10=777 になる。起動ログに両キー行が出る。
- 修正前バイナリ + gvars=4096 (A/B 対照): エラーが出る。
  パッチ目印のソース存在とバイナリ差分を照合済み。
- クランプ: gflags=1 は 16、gvars=999999 は 65535 に丸まる。

注: 既定サイズで xff (最後の要素) への代入が報告値に残らない
現象を観測したが、修正前バイナリでも同一のため既存挙動として
扱い、本段階では触らない。

回帰: サイズ 19/19、Skill 対照、ja/en 4/4、ステージ6 17/17、
ステージ7 26/26、phi.variant 3プリセット発火 (test_stage8.py)。
