# ユニバーサル化 第6段階: makeopts/cnf の小さい設定4つの phi.opt 実行時化

`unidm` ブランチ試作の第6段階。makeopts.sh の質問項目のうち
`OLDWEAPON` / `SPLITLOG` / `DOMAIN_DISPLAY` と、phi_dm.cnf の
`C_BACKUP` を、コンパイル時設定から phi.opt の実行時設定へ移した。
これで makeopts の4項目 (残りは第2段階で済んだ `NO_SKILL`) は
すべて実行時化が完了する。

## phi.opt キーと既定値

| キー | 意味 | 無指定時の既定 |
|---|---|---|
| `splitlog=1` | ログを月別 `phi_logs/YYYYMM.log` に分ける | `phi.log` 1ファイル |
| `domain_display=1` | 接続ログにクライアントのドメイン名を表示 (接続ごとに逆引き) | IP のみ表示 |
| `oldweapon=1` | 旧武器性能で戦闘計算 (槍の2マス攻撃・カウンター・武器種別効果などが旧仕様) | 新武器性能 |
| `c_backup=N` | ゲート転送時のキャラバックアップ保持数 (`phi.bd` のブロック上限) | phi_dm.cnf の `C_BACKUP` (既定 16) |

- 無指定 = 従来の出荷既定、という既存方針どおり。phi.opt が無い
  世界は今までどおり Skill・日本語・単一ログ・新武器性能で動く。
- `c_backup` は **1〜1024** にクランプする (範囲外は端の値になる)。
  cnf の `C_BACKUP` はフォールバック既定として残してある。
- 有効な設定は起動ログに `phi.opt: splitlog=1 (monthly log files)`
  の形で出る (`c_backup` は cnf 既定と違う時だけ)。
- `splitlog=1` で `phi_logs/` が無い場合は起動時に作成する
  (権限 0700、makeopts.sh の mkdir+chmod og-rwx 相当)。
  従来はフォルダが無いとログが無言で消えていた。
- 既定の phi.opt ファイルをリポジトリ直下に同梱する。中身は
  Tofup の 256 世界の設定 (日本語・NoSkill・SPLITLOG。
  実機 Makefile の `MAKEOPT = -DSPLITLOG -DNO_SKILL` が根拠) を
  ベースに、`noskill=1` と `splitlog=1` を有効行とし、
  `lang` / `domain_display` / `oldweapon` / `c_backup` は
  日本語コメント付きのコメント行で示す。世界フォルダへ置けば
  その設定で起動する。

## 変更ファイル

- `src/phi_dm.h` — 実行時フラグの extern 宣言、`TIMESTRMAX` を
  無条件定義に。
- `src/phi_dm.cpp` — フラグ実体、`log_print()` の出力先切替
  (旧 `#ifdef SPLITLOG` 3箇所)。connect ログ行は `cd[n].str`
  (常に IP) を出していたため DOMAIN_DISPLAY ビルドでも
  ドメイン表示にならなかった。他の拒否系ログと同じ
  `ip_domain_check()` に揃えた (`domain_display` 無効時は
  IP のままで出力不変)。
- `src/tcp.cpp` — 逆引きを `domain_display` 有効時だけ行う
  (旧 `#ifdef DOMAIN_DISPLAY` 2箇所)。tcp.cpp は phi_dm.h を
  読まないため extern を自前で宣言。
- `src/phi_attack.cpp` — 旧 `#ifdef OLDWEAPON` 16箇所を実行時
  フラグ化。ダイスを消費するブロック (槍ノックバック・
  ハンマー武器破壊・スティンガー反撃) は丸ごとゲートし、
  両モードで `PER_DICE`/`frand` の消費順序がコンパイル時
  変種と一致するようにした。計算式の箇所 (技倍率・
  クリティカル閾値・斧/ストライカー防御低減・牙ドレイン・
  鞭麻痺) は if/else 化。槍の2マス攻撃 (正面+4方向)・
  槍検出・カウンター・刃の急所は `oldweapon=1` で無効。
- `src/phi_data.cpp` — `load_phi_opt()` に4キー追加、
  `phi_logs/` の起動時作成、`backup_cd()` の保持数ループを
  `opt_c_backup` 化。
- `src/phi_dm.cnf` — コメントのみ (`C_BACKUP` がフォールバック
  既定である旨)。
- `phi.opt` (リポジトリ直下、新規) — 既定設定ファイル。
- `docs/unidm/STAGE6_OPT.md` — 本報告書。

新規コードは g++46 互換 (`std::snprintf`・`pop_back`・
クラス内メンバ初期化を使わない。`mkdir`/`_mkdir`・
`errno`/`EEXIST` のみ)。

## 検証 (実発火、2026-12-10)

テスト世界コピー + 空きポート (21331〜21338、宛先 DM 21032) で
実サーバを起動して確認。全17項目合格。

- splitlog 無指定: `phi.log` に記録、`phi_logs/` は作らない、
  connect 行は IP 表示。
- `splitlog=1` (`phi_logs/` 無しで起動): フォルダを権限 0700 で
  自動作成、月別ファイル `202612.log` に phi.opt 行と connect
  行を記録、`phi.log` は作らない。
- 既定 phi.opt を置いた世界: 月別ログに noskill+splitlog の
  有効行、`version` 応答に `(No Skill)`。
- `domain_display=1`: connect 行が
  `connect  : (1:4) = localhost` とドメイン表示
  (無指定時は `= 127.0.0.1`)。
- oldweapon 対照: 槍 (type 0f42) を装備した guest が、EWALL を
  挟んだ2マス先 (3,1) に固定した Cat を攻撃。
  新性能 (無指定) は12回中2回命中、旧性能 (`oldweapon=1`) は
  0回 (2マス先に届かない)。
- c_backup 対照: ダミー20件入りの `phi.bd` で guest をゲート
  転送 (`backup_cd` は転送時に走る)。`c_backup=3` では
  `phi.bd` のキャラブロックが3件、無指定では既定16件を保持。

回帰:

- サイズ回帰 19/19 (256/512/64 起動・保存固定点、2048 は
  容量超過で停止し dd 無傷)。
- Skill 対照: Skill は技発動0、NoSkill は技発動あり
  (必殺 Straight smash)。※ test_skill.py は月別ログを読む
  前提だったため、両モードに `splitlog=1` を足して実行。
- ja/en 切替 4/4 (無指定=日本語、en=英語、不正値=日本語、
  jp=日本語)。

## 未検証・注意

- oldweapon の計算式系 (技倍率・クリティカル等) は槍到達で
  代表確認したのみで、各武器種の数値対照まではしていない。
  ダイス消費順序はコード構造で両モードともコンパイル時変種と
  一致させてある。
- `domain_display=1` は接続ごとに逆引きするため、DNS が
  遅い環境では接続受理が遅れる (従来の DOMAIN_DISPLAY
  ビルドと同じ性質)。
