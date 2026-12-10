# 第3段階メモ：言語の実行時切替（2026-12-10）

試作ツリー `~/workspace/.unidm` のみ。本線 `phi-server-cpp`・稼働中世界・GitHub には触れていない。
バイナリ `phi_dm`（2026-12-10 05:28 ビルド、md5 `08b1b1e4e2e9d30ffb124d9d3ba13e2e`、SPLITLOG 付き C++17）。

## 仕組み

- `phi.opt` に `lang=en` を書くと英語、それ以外（`lang=jp`・無効値・`phi.opt` 無し）は日本語。既定は現行配布版と同じ日本語。
- `gen_dm_msg_rt.py` が `dm_msg_jp.h` / `dm_msg_en.h` から結合ヘッダ `dm_msg_rt.h` を生成する。両ヘッダは各761件（DMM_* 690件＋NTK_* 71件）で、全件が単一文字列リテラル＋任意の末尾コメント（複数行・連結・非文字列の例外はゼロ。31件は日英同一）。
- 生成形（使用箇所は `DMM_*` / `NTK_*` のまま無変更）：
  `#define DMM_FOO_JP "..."` / `#define DMM_FOO_EN "..."` / `#define DMM_FOO ((char *)(opt_lang_en ? DMM_FOO_EN : DMM_FOO_JP))`
- `dm_msg.h` は `DM_LANG_JP` 分岐をやめて `dm_msg_rt.h` を include。`phi_dm.cnf` の `#define DM_LANG_JP` は除去。
- グローバル `opt_lang_en`（`phi_dm.h` で extern、`phi_dm.cpp` で定義）。`load_phi_opt()`（phi_data.cpp）が `lang=` を解析し、`lang=en` のときログに `phi.opt: lang=en (English messages)` を出す。
- バージョン表示は `(No Skill)` と同様に実行時合成：`phi_version()` が `opt_lang_en` のとき末尾に ` (English)` を付ける。
- `dm_msg_rt.h` は `phi_dm.h`（`dm_msg.h` を include する唯一の箇所）経由でのみ読まれるため、`opt_lang_en` の extern 宣言は `dm_msg.h` include より前に置いてある。

## 三項式で詰まった2点（設計上の注意）

1. **`(char *)` キャストが必須**：三項式は `const char*` になるが、受け側（`dmprintf` / `dmcheck_write` / `kill_self_msg` 等）が `char*` のため、そのままでは `-fpermissive` エラー。生成マクロと Yes/No 選択肢に `(char *)` を付けた。文字列の中身を書き換える箇所はない。
2. **`constexpr` に DMM_* は使えない**：`phi_use.cpp` の `kResourceTerrains`（資源地形9件の表）が `constexpr std::array` で DMM_* を初期化していた。`static const` にするだけでは起動時（`phi.opt` 読込前）に日本語で固定されてしまうため、初回使用時初期化の関数ローカル static（`resource_terrains()`）へ変えた。初回使用は gameplay 中＝`load_phi_opt()` の後なので言語選択が反映される。静的初期化・文字列連結・case ラベルでの DMM_* 使用は他に無し（grep 確認済み。唯一の `strlen(DMM_DM)` は実行時ポインタで可）。

## DMM_* 以外の言語依存文字列（対応済み／残り）

- 対応済み：Yes/No 選択肢（phi_data.cpp の動作4「y」：`[ 1] はい / [ 2] いいえ` ↔ `Yes / No`）、職業名・性別名の既定表（phi_class.cpp：`jb_base_name` / `jb_base_sexname` に英語表を追加。`phi.jb` による上書きは言語によらず有効）、ペット種別表示名（`pet_type_disp`：妖精/猫/犬/鳥 ↔ Fairy/Cat/Dog/Bird）。
- 残り（2026-12-10 第4段階で是正済み。詳細は `STAGE3_LANG_LEFTOVER.md`）：ペットの既定名（`pet_def_name`）は英語表 `pet_def_name_en`（fairy/cat/dog/bird）を追加し 5 箇所で切替えて対応済み。`DM負荷` 表示（phi_dm.cpp の 2箇所）は ENPRN がどこでも定義されていないデッドコードだったため、コンパイル時分岐をやめて `opt_lang_en` の実行時切替へ配線して対応済み（削除せず既存の英語文面を生かした）。`test-world/phi_dm.cnf` の `#define DM_LANG_JP` も除去済み。日本語リテラルの系統的掃引（24件）では他に対応漏れは無く、残したのは入力照合語「はい」1件（`yes` と併せて両言語受付済み）とコメント類のみ。`phi.bb` / `phi.inf` の掲示文・世界データ側の文面は世界データであり対象外（変更なし）。バナー `PHI_VERSION` は言語中立（` (English)` サフィックスで区別）。

## 検証結果（すべて実発火・同一バイナリ）

### 言語切替 `test_lang.py`（世界は `/tmp/ulang_*`、ポート 21321-21324）
| ケース | `version` 返信 | ログ version 行 | 判定 |
|---|---|---|---|
| phi.opt 無し | `... with 日本語.` | `(English)` 無し | PASS・日本語 |
| `lang=en` | `... (English).`（日本語なし） | `... (English)`＋`phi.opt: lang=en` 有り | PASS・英語 |
| `lang=xx` | `... with 日本語.` | `(English)` 無し | PASS・日本語へフォールバック |
| `lang=jp` | `... with 日本語.` | `(English)` 無し | PASS・日本語 |

- 4/4 PASS。非 SPLITLOG ビルドと SPLITLOG ビルドの両方で確認。
- バイナリ内の日英両文字列を確認（CP932 バイトで照合）：`まだ攻撃できない` 1件・`Still do not ready for attack` 1件、`必殺` 1件・`Special attack!` 1件、`さようなら` 1件・`See you next time` 1件、` (English)`・` (No Skill)`・`lang=en (English messages)` 各1件。

### 回帰
- 第1段階 `run_unidm_tests.py`：**19/19 ALL PASS**（u256/u512/u64 の起動・ログイン・保存後 phi.dd md5 不変・形状・保存の固定点、u2048 は停止＋dd 無傷・rc=1）。
- 第2段階 `test_skill.py`：**ALL PASS**（skill: 着弾12・必殺発火0、noskill: 着弾12・必殺発火13、version 行の `(No Skill)` 有無も一致）。

## 変更ファイル一覧
- 新規：`gen_dm_msg_rt.py`（生成器）、`dm_msg_rt.h`（生成物、2081行）、`apply_unidm_patch3.py`（パッチ）、`test_lang.py`（検証）、`STAGE3_LANG.md`（本メモ）
- 編集：`phi_dm.h`（extern 宣言）、`dm_msg.h`（rt.h へ）、`phi_dm.cnf`（DM_LANG_JP 除去）、`phi_dm.cpp`（定義＋phi_version 合成）、`phi_data.cpp`（lang= 解析＋ログ＋Yes/No）、`phi_class.cpp`（職業・性別・ペット種別の英語表）、`phi_use.cpp`（kResourceTerrains の遅延初期化）
- `dm_msg_jp.h` / `dm_msg_en.h` 自体は無変更（生成器の入力のまま）。
- `test-world/phi_dm.cnf` に残る `#define DM_LANG_JP` は旧テスト用コピーで、ビルドには使われないため未対応。

## 作業中の注意事象（親への共有）
- 作業中、同一ツリーを別作業者が同時に触っている形跡があった：`stage3_backup/`（05:20:54、私は作っていない。`phi_use.cpp` を含む）、`dm_msg_jp.h` / `dm_msg_en.h` のマクロ名が一時的に `DMM_JP_*` / `DMM_EN_*` へ書き換わった（05:21:45、その後 05:22:36 に原文へ戻り、`dm_msg_rt.h` が本設計の全761件版で再生成された）。私の `make` 実行中に一度だけ生成器がこの書き換わりを踏んでアサート失敗したが、再実行時には原文に戻っていた。
- 最終状態は本設計と一致し、05:22:36 以降ソースの書き換わりは無く、ビルド・検証はすべてこの最終状態で行った。別作業者はその後 `sleep 90; ls phi_dm *.o ...` のポーリングをしていた（ビルド完了待ちと見られる）。今後このツリーで並行作業する際は直列化が必要。
- 検証終了時：`phi_dm` プロセス残存なし、ポート 21301-21311・21321-21324 全解放を確認。
