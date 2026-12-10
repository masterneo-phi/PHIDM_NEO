# 第4段階メモ：言語の残課題の整理（2026-12-10）

試作ツリー `~/workspace/.unidm` のみ。本線 `phi-server-cpp`・稼働中世界・GitHub には触れていない。
バイナリ `phi_dm`（2026-12-10 06:38 ビルド、md5 `e08f9cdd0ccdd94c6748a1c70197d440`、SPLITLOG 付き）。
第3段階の報告書 `STAGE3_LANG.md` の「残り」をすべて片付けた記録。

## 変更内容

### 1. ペットの既定名 `pet_def_name` の言語切替（phi_class.cpp）

- `pet_def_name_en[5] = {"", "fairy", "cat", "dog", "bird"}` を追加（phi_class.cpp:1434）。第3段階の `pet_type_disp` と同じ作法（英語表 `_en` を並べ、使用箇所で三項式）。
- 英語の既定名は表示名 `pet_type_disp_en`（Fairy/Cat/Dog/Bird）と同じ語の小文字形。日本語の既定名が表示名（妖精/猫/犬/鳥）のひらがな形（ようせい/ねこ/いぬ/とり）であるのに対応する。種別 ID `pet_type_id`（fairy/cat/dog/bird）とも一致する。
- 使用箇所 5 件をすべて `opt_lang_en ? pet_def_name_en[X] : pet_def_name[X]` へ（パッチ `apply_unidm_patch4.py`、各1件アサート）：
  - 1535 `pet_rt_get`：保存名の修復。名前が無効な場合だけ既定名へ戻す。
  - 1999 `pet_load`：保存名の修復。同じく無効な場合だけ。
  - 2068 `pet_grant`：新規付与。
  - 2082 `pet_grant`：命名プロンプトの既定名表示（`DMM_PET_NAME_PROMPT` の %s）。
  - 2178 `pet_name_input`：空欄入力時のフォールバック（新規付与時のみ到達。改名時は現名を維持する分岐のため既定名へは戻らない）。
- 修復パス（1535・1999）は `pet_name_valid` に通らない名前だけを既定名へ戻すので、既存の有効なペット名は言語によらず変わらない。実発火で確認済み（後述）。

### 2. `DM負荷` 表示の実行時切替（phi_dm.cpp 895・1212付近、2箇所）

- `#ifdef ENPRN` / `#else` / `#endif` のコンパイル時分岐をやめ、`opt_lang_en` による実行時三項式へ配線した。英語の `" [DM LOAD: ...]"` は ENPRN 側にあった既存の文面をそのまま使う。日本語側 `" [DM負荷: ...]"` は無変更。
- 判断の根拠：`ENPRN` を定義している箇所はツリー内のどこにも無い（`*.cpp` / `*.h` / `*.cnf` / `Makefile` / `*.sh` / `*.txt` / `*.py` を grep し、`#define ENPRN`・`-DENPRN` ともに 0 件。残っていたのは 2 箇所の `#ifdef ENPRN` だけ）。つまり `#else` 側だけが生きるデッドコードで、英語表示はどのビルドでも出なかった。削除はせず、配線して生かす方を選んだ。理由は2つ：(1) 英語文面が既に用意されていた意図を残す、(2) ログイン時に出る表示で、言語切替の対象として筋が通る。
- 表示はログイン時の到着処理で `check_write` される行で、両言語での実発火を確認済み（後述）。

### 3. `test-world/phi_dm.cnf` の `#define DM_LANG_JP` 除去

- ビルドに使われない旧テスト用コピー（README の通り `phi_dm` をコピーして手動で動かすための世界で、cnf はコンパイル時に読まれない）。第3段階で本体の `phi_dm.cnf` から除去したのと同じ整理。`DM_LANG_JP` はこれでツリー内に `dm_msg.h:19` の注記コメント（「もう見ない」という説明）だけが残る。

### 4. 対象外（変更なし）

- `phi.bb` / `phi.inf` 等の世界データ側文面は世界データであり、サーバーの言語切替の範囲外。対象外のまま。
- バナー `PHI_VERSION` は言語中立（` (English)` サフィックスで区別。第3段階のまま）。

## 日本語リテラル掃引（系統的・コメント除外）

方法：`sweep_jp.py`（行単位）と `sweep_jp2.py`（コメント除去トークナイザ方式・複数行リテラル対応）で `*.cpp` / `*.h` を走査。対象外は `dm_msg_jp.h` / `dm_msg_en.h` / `dm_msg_rt.h`（言語テーブル本体・生成物）、`*.bak*`、`stage2_backup/`・`stage3_backup/`、`test-world/`（旧コピー）、`bsd/`・`lua/`・`worlds/`・`man/`。

- 非ASCIIを含む行は 27 ファイル・3,038 行。そのうち文字列リテラルを含むのは **24 行のみで、残りはすべてコメント**（約3,000行）。コメントはプレイヤーに届かないため対象外。
- 文字リテラルに日本語は無し。複数行にまたがる文字列リテラル・raw文字列（`R"(` は 0 件）は無し。改行を許す再走査でも 24 件で一致。
- `names/*.h` は日本語リテラル 0 件（`ae.h:1`・`original.h:26` の2行はコメントのみ）。`ae_name` 等の表の中身は既に英語。`original.h` は `phi_name.h` から include されていない。

### 分類（24件）

| 分類 | 件数 | 内訳 |
|---|---|---|
| (a) DMM_*/NTK_* 経由または第3段階で切替済み | 17 | 職業名 `jb_base_name` 9件（phi_class.cpp:1098-1099）、性別名 `jb_base_sexname` 2件（同:1113）、ペット種別表示名 `pet_type_disp` 4件（同:1431）、Yes/No 2件（phi_data.cpp:686-687） |
| (b) プレイヤーに届く文面で今回対応 | 6 | ペット既定名 `pet_def_name` 4件（phi_class.cpp:1433）、`DM負荷` 2件（phi_dm.cpp:903・1223） |
| (c) 日本語のままでよい | 1 | `「はい」`（phi_class.cpp:2199、`pet_release_input`）。プレイヤーの発言入力の照合語で、`"yes"` と併せて両言語を既に受け付けるバイリンガル照合。英語世界でも「はい」が通るのは既存挙動として残す。 |

## 検証結果（すべて実発火・同一バイナリ）

ビルド：`make CXXSTD=-std=gnu++0x MAKEOPT="-O3 -DSPLITLOG"`（`build_stage3.log` と同一フラグ。Makefile の既定は `-std=c++17`・MAKEOPT 空だが、第3段階の実ビルドはログの通り gnu++0x・-O3・-DSPLITLOG のため再現した）。`phi_dm.o`・`phi_class.o` の2ファイルだけ再コンパイル＋再リンク、rc=0（`build_stage4.log`）。ビルド前 grep でパッチ目印 8 件（pet 6件＋DM負荷 2件＋cnf 1件のうちソース 8 件）を確認済み。新バイナリ md5 `e08f9cdd0ccdd94c6748a1c70197d440`（2026-12-10 06:38:22、1,146,856 バイト）は旧バイナリ `69143542eb4533a6a4b8a3392a68f502` と異なる。

### ペット既定名の実発火対照 `test_pet.py`（世界は `worlds/uskill` のコピー `/tmp/upet_*`、ポート 21331-21333）

付与・改名はスイッチ動作92で発火させた（`(2,1)` 付与：`:S 002 001 06 00 0000 000 000 92 00 03`、`(3,1)` 改名：`:S 003 001 06 00 0000 000 000 92 01 00`）。命名は3系統で確認：付与直後プロンプトの %s、空白入力後の `DMM_PET_NAME_DEFAULT` の %s、`#ex-pet self` 行（`#ex-switch pet=1` 申告後）。

| ケース | JOIN | プロンプトの既定名 | 空白入力後の確定名 | `#ex-pet self` | ログイン時負荷表示 |
|---|---|---|---|---|---|
| EN 新規（lang=en） | `Dog joined you!` | `dog` | `Your pet is named dog.` | `dog dog` | `DM LOAD:` |
| JP 新規（phi.opt 無し） | `犬 が仲間になった!` | `いぬ` | `ペットの名前は いぬ になった.` | `dog いぬ` | `DM負荷:` |
| EN 再起動（JP で改名した Pochi の世界を lang=en で再起動） | `Pochi is already with you.` | `Say nothing to keep Pochi` | —（再起動時にログイン配置で改名スイッチが発火し、空白入力で `Pochi` を維持） | `dog Pochi` | `DM LOAD:` |

- **3/3 PASS（ALL PASS）**。`phi.pet` の保存内容でも確認：EN 新規は `:P type dog / :P name dog`、JP 新規は `:P name いぬ`（CP932）、改名後は `:P name Pochi`。再起動後も `Pochi` のままで、言語切替で既存ペット名が変わらないことを実証した。
- テスト中の失敗と対処（サーバーの不具合ではない）：初回は動作92のパラメータを `92 0 3` と書いたため、ローダの `decimal_load(2)` が `Invalid parameter ' '` を2件吐いてスイッチが発火しなかった。`decimal_load(2)` は2桁固定のため `92 00 03` / `92 01 00` の0詰めが要る（phi_data.cpp:4867-4869）。修正して再実行し ALL PASS。
- 副次的な観測（既存仕様）：ログイン時の配置でも踏みスイッチ（条件06）が発火する。EN 再起動では `(3,1)` 着地と同時に改名プロンプトが出たため、テスト側で空白入力して現名維持を先に済ませてから移動した。

### 回帰（新バイナリで再実行）

- 言語切替 `test_lang.py`：**4/4 ALL PASS**（noopt・en・bad・jp。`/tmp/test_lang_stage4.log`）。
- 第1段階 `run_unidm_tests.py`：**19/19 ALL PASS**（`[PASS]` 19件。`/tmp/test_unidm_stage4.log`）。
- 第2段階 `test_skill.py`：**ALL PASS**（skill 着弾・必殺、noskill 着弾・必殺、version 行の `(No Skill)` 有無の4項目。`/tmp/test_skill_stage4.log`）。
- 検証終了時：`phi_dm` プロセス残存なし、ポート 21301-21311・21321-21324・21331-21333 全解放を確認。

## 変更ファイル一覧
- 新規：`apply_unidm_patch4.py`（パッチ）、`test_pet.py`（ペット実発火検証）、`sweep_jp.py`・`sweep_jp2.py`（日本語リテラル掃引）、`build_stage4.log`（ビルドログ）、`STAGE3_LANG_LEFTOVER.md`（本メモ）
- 編集：`phi_class.cpp`（`pet_def_name_en` 追加＋使用箇所5件）、`phi_dm.cpp`（DM負荷表示2箇所の実行時切替）、`test-world/phi_dm.cnf`（`DM_LANG_JP` 除去）
- `dm_msg_jp.h` / `dm_msg_en.h` / `dm_msg_rt.h` は無変更（今回の対象はテーブル外のリテラルのみ）。

## 作業中の注意事象（親への共有）
- 着手時のディスク上のバイナリは md5 `69143542eb4533a6a4b8a3392a68f502`（2026-12-10 05:39 ビルド）で、`STAGE3_LANG.md` 記載の `08b1b1e4e2e9d30ffb124d9d3ba13e2e`（05:28）とは異なっていた。`build_stage3.log` 自体も 05:39:23 のため、報告書作成後に同一フラグでの再ビルドが走ったものと見られる。着手前に `test_lang.py` 4/4 PASS をこのバイナリで再確認してから作業に入った（ベースライン正常）。新バイナリとの比較はこの着手時バイナリを旧として行った。
- 第3段階メモにあった並行作業の形跡（`stage3_backup/` 等）について、今回は作業中にソースの書き換わりは無く、親の確認通り他作業者はこのツリーを触っていなかった。
- 残っている課題は無し。掃引で (c) に残したのは「はい」1件（入力照合語）とコメント類のみで、いずれも理由付きで上記に記録した。
