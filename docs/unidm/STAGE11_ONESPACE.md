# 第11段階: onespace (1マスのキャラ数) の phi.opt 化

## 背景

第10段階で configure.sh の数値入力のうち pvars/svars まで
phi.opt 化したが、onespace (1マスに入れるキャラ数、既定2)
だけが MapData.chr の構造体配列 (参照70箇所) のため
残っていた (2026-12-13 ユーザー指示で実施)。

元々のDM (v5y、Tofup 6.5g 系) では configure.sh の
onespace 入力に上限クランプが無く、任意に拡張できた。
phi.opt 化でもその範囲を狭めない。

## 実装

- phi.opt に `onespace=N` を追加。既定は従来どおり 2
  (cnf の MAX_CHRS_INONE)。クランプは 1〜65535。
  既定と違う値のときだけ起動ログに
  `phi.opt: onespace=N (characters in one space)` を出す。
- MapData.chr を固定配列からポインタに変え、
  opt_onespace 件を確保する。マップ本体は
  alloc_world_map() で行ごとに一括確保、キャラ視界
  (cd[].view) は alloc_capacity() で確保、静的視界
  (last_view / view7 / view11 / eagle) は初回使用時に
  mapdata_ensure_chr() で遅延確保する。
  メモリはマップ全セルで onespace*2 バイト
  (512x512 世界・onespace=2 で約1MB、従来の構造体内
  配列とほぼ等価)。
- chr がポインタになったため、構造体の
  memcpy/memset/memcmp は別名化・所有権喪失・
  ポインタ値比較になる。視界のコピー・クリア・差分判定は
  mapdata_copy / mapdata_clear / mapdata_view_equal /
  mapdata_view_copy (phi_data.cpp) に置き換えた。
  UNSEE / UNSEE7 / UNSEE11 マクロも mapdata_clear 経由。
- 上限参照 (MAX_CHRS_INONE) を全て実行時値 opt_onespace へ
  置換 (phi_dm.cpp、phi_data.cpp、phi_attack.cpp、
  phi_enemy.cpp、phi_magic.cpp、phi_m57.cpp、
  phi_m121.cpp、ext_party.cpp の範囲for)。
  マクロ自体は既定値として残す。
- 構造体コピー箇所の所有権処理 (第10段階の y/z と同じ):
  - init_cd: view の chr ポインタを退避してから memset し、
    配列の中身だけゼロ化する。
  - cli-chang (phi_dm.cpp): view の chr ポインタを交換し、
    視界がキャラに付いて行く。
  - put_cd: cd[0] 自身の view chr 配列を守り、中身を
    コピーする。
- g++46 互換構文のみ。

同じマスに3人以上重なる前提でビルドされていた世界では、
世界フォルダの phi.opt に必要な数を置く。サンプル
(phi.opt / phi_kuzu.opt / phi_guran.opt とプリセット) は
全て無指定 (2) の説明のみで、コメントアウトした設定行は
置いていない。

```
onespace=4
```

## configure.sh 全入力項目の監査 (2026-12-13)

外に出せるものは今回で尽きた。残りは保存形式系のみ。

| 項目 | 状態 |
|---|---|
| システム種別・インストール先 | ビルド環境の話。実行時設定ではない |
| エリア名 | phi.td の :N 側の話 |
| マップ幅・高さ (8〜1000) | phi.dd から自動判定 (上限1024) 済み |
| CDI分離 (EPHI_FastBind_CD_NUM) | 未対応。phi.cd の分割保存形式そのものが変わる |
| c_backup | phi.opt 化済み (第6段階) |
| NPC数 (〜32704) | enemies= で phi.opt 化済み (第7段階) |
| オブジェクト数 (〜65535) | objects= で phi.opt 化済み (第7段階) |
| general flags / variables | gflags= / gvars= 済み (第9段階) |
| private / saved variables | pvars= / svars= 済み (第10段階) |
| onespace | onespace= 済み (第11段階、今回) |
| SDI形式 (SDI_AREA) | 未対応。保存形式系 |
| SUB area (AREA_SUB) | 未対応。phi.dd の書式系 |
| 言語 | lang= 済み (第3段階) |
| makeopts: oldweapon / splitlog / domain_display / noskill | 全て phi.opt 化済み (第2・6段階) |

CDI / SDI / SUB はいずれも「データの保存・書式が変わる」
種類で、対応する世界データは未確認。数値設定として
外に出すものはもう無い。

## 検証

test_stage11.py (同じマス (1,1) に4人ログイン) 19/19 合格:
既定 (onespace=2) では3人目以降 #ex-chr-conflict 2件、
onespace=4 では conflict 0件で guest が他3人を #map で確認、
onespace=1 では2人目から conflict、修正前バイナリ +
onespace=4 では conflict 2件 (A/B対照)、クランプ
999999->65535 / 0->1 を起動ログで確認、全ケース swt err なし。
