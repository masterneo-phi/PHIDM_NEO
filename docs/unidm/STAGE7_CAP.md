# ユニバーサル化 第7段階: MAX_ENEMIES / MAX_OBJECTS の実行時化

`unidm` ブランチ試作の第7段階。phi_dm.cnf の `MAX_ENEMIES` /
`MAX_OBJECTS` を、コンパイル時設定から phi.opt の実行時設定へ移した。
第5段階 (map/dobj) と同じ手口で、`cd` / `od` は起動時に実件数で
動的確保する。これで makeopts の4項目と cnf の主要項目
(サイズ・言語・NPC数・オブジェクト数・バックアップ数) はすべて
同じビルドのまま phi.opt で切り替えられる。残るビルド時差分は
変数空間 (GFLAG/GVAR/PVAR/SVAR) とデータ形式系 (CDI/SDI/AREA_SUB)
だけで、これらは世界データの互換性そのものなので固定が正しい。

## phi.opt キーと既定値

| キー | 意味 | 無指定時 | クランプ |
|---|---|---|---|
| `enemies=N` | NPC スロット数 (`cd` の NPC 分) | 1024 (cnf の `MAX_ENEMIES`) | 16〜32704 |
| `objects=N` | オブジェクト数 (`od` の件数) | 2048 (cnf の `MAX_OBJECTS`) | 16〜65535 |

- クランプ上限の根拠: `enemies` は `MapData.chr` が short のため
  キャラ番号 `MAX_NTTYS + enemies - 1` が 32767 を超えない 32704
  (configure.sh の上限と同じ)。`objects` は `dobj` が unsigned short で
  番号+1 を持つため 65535。下限はどちらも 16。
- 既定の phi.opt (リポジトリ直下、Tofup 256 設定ベース) に
  `enemies=1024` と `objects=1024` を有効行で追加し、`c_backup` も
  Tofup 256 の実値どおり有効行 `c_backup=256` に直した
  (第6段階ではコメント例示だった)。
- **注意**: CUBE (phi.od 1459行) と Murder Club (1202行) は
  `objects=1024` では足りない。この2世界へ既定 phi.opt を置く場合は
  `objects=2048` が要る。不足したまま起動すると、超過分が読み込まれず
  起動時に警告が出る (v2.5.3 の安全チェックが安全網になる)。
  既定ファイル自体はユーザー指示どおり Tofup 値のまま。
- phi.od の :O 行数が `objects` を超えた場合の起動時警告と、
  phi.ed の敵種別数が `enemies` を超えた場合の警告は、実行時値で
  判定するよう切り替えた。自動で上限を引き上げる意味論変更はしない。

## 実装

- `cd` (`CHRData cd[MAX_NTTYS + MAX_ENEMIES]`) と
  `od` (`ObjData od[MAX_OBJECTS]`) をポインタ化し、
  `alloc_capacity()` が `startup_data_check()` で phi.opt を読んだ後、
  データ読み込み前に calloc で確保する。参照構文 `cd[i]` / `od[i]` は不変。
  CHRData / ObjData はポインタと整数だけの構造体なので、
  静的確保時のゼロ初期化と calloc は等価。
- `main()` の cd 初期化ループは確保後へ移した (従来は phi.opt を読む前に
  静的配列を初期化していた)。
- 意味論的な使用箇所はすべて実行時値へ切替: ループ上限・`enmax` の
  上限判定・境界チェック (phi_str / phi_enemy / phi_calc / phi_class /
  ext_skills / phi_magic)・`ed_o[].fbn` の番兵値・od の走査
  (clear_obj / str_to_obj / save_obj / search_obj / str_gc)・
  起動時警告。残る `MAX_ENEMIES` / `MAX_OBJECTS` は既定値の定義と
  `#if MAX_OBJECTS > 0` 等の構造ガードだけ。
- 敵種別数ぶんの作業バッファ (`cbuf` / `ebuf` / `ebuf2`、phi_use /
  phi_magic / phi_data) は固定長配列から `std::vector<int>(opt_enemies)`
  へ。`enemies` を cnf 値より大きくしても、種別がその範囲まで
  出現処理の対象になる。
- `MAX_NTTYS` (接続スロット) は cnf/makeopts の項目ではないため対象外。
- 変更ファイル: `src/phi_dm.h`、`src/phi_dm.cpp`、`src/phi_data.h`、
  `src/phi_data.cpp`、`src/phi_use.cpp`、`src/phi_magic.cpp`、
  `src/ext_skills.cpp`、`src/phi_str.cpp`、`src/phi_enemy.cpp`、
  `src/phi_calc.cpp`、`src/phi_class.cpp`、トップレベルの `phi.opt`。
- 新規コードは g++46 互換構文のみ。

## メモリ実測

- bss: 4,111,912 バイト (第5段階) → 1,714,728 バイト。
  cd 約2.3MB + od 約80KB の静的確保が消えた分。
- RSS (uskill 世界、ログイン後):
  - `enemies=128, objects=64`: 5,356 KiB
  - 既定 phi.opt (`enemies=1024, objects=1024`): 7,388 KiB
  - `enemies=2048, objects=4096`: 9,788 KiB
  - 件数に比例して増減し、小さい世界は小さいままになる。

## 検証 (実発火、全合格)

- 第7段階テスト26/26: 小さい値 (128/64) と大きい値 (2048/4096) の
  両方で起動・ゲストログイン・NPC出現 (Human)・phi.od 全18件保持、
  ログの `phi.opt: enemies=/objects=` 行、RSS 対照 (small < large − 1MiB)、
  `objects=16` (< :O 18行) で起動時警告が発火し超過分が読み込まれないこと、
  既定 phi.opt で月別ログに noskill / objects=1024 / c_backup=256 が出て
  enemies=1024 は既定と同値でログ無し、クランプ上限 (32704/65535) と
  下限 (16/16) の丸めと正常起動。
- 回帰: サイズ19/19、Skill対照、ja/en切替4/4、第6段階テスト17/17。
- ASan ビルドで回帰一式を回し、cd/od の範囲外アクセスなし。
