# 第8段階: 変種定義ファイル phi.variant (通常 / Kuzu / Guran)

通常DM・Kuzu・Guran の3変種を、ユニバーサル版1本で動かし、
技（テーブル）と数値パラメーターだけを phi.opt とは別のファイル
`phi.variant` で定義できるようにした（ユーザー決定 2026-12-11。
当初の phi.opt の variant / variant_name キー案は取り下げ）。
Gateway と World Mediation は特殊DMのため対象外。

## 仕様

- `phi.variant` は「選択」ではなく「定義」：改造名、技コマンド表・
  技名表、数値パラメーターをテキストで定義する。
- ファイルが無ければ通常DMの既定で起動する。部分的に書かれた場合は、
  書かれていない項目は通常DMの既定値を使う（phi.opt と同じ哲学）。
- バナーの改造名は phi.variant の `name=` 定義から表示する。
  プリセットでは kuzu が `/*color=blue*/'KUZU ppoi'/*.*/`、
  guran が `/*color=green*/'Rogue&Gifu 技強化版'/*.*/`、通常は無し。
  版表記 2.5.3 Universal と実行時サフィックス
  `(No Skill)` / `(English)` と両立する。
- 起動ログに読み込んだ変種名と主要パラメーターを出す
  （`phi.variant: loaded name=... dr_multiplier=... ...`）。
- phi.opt 側に variant 系キーは無い。既存キーの意味と既定は不変。
- 文字コードは他の世界データと同じ CP932（Shift_JIS）。
  日本語の改造名・技名は CP932 で書くこと（UTF-8 で書くと化ける）。
- プリセット3種を同梱：`phi.variant.normal` / `phi.variant.kuzu` /
  `phi.variant.guran`。運用者は選んだプリセットを世界フォルダへ
  `phi.variant` にコピーして使う。プリセットの技表は現行3変種の
  表と機械照合で全件一致を確認した（kuzu は通常表の Blade/Axe 行を
  空にしたもの）。

## 書式

```
# コメント行
name=<改造名 (色タグ可、上限127バイト)>
dr_multiplier=<整数>            # dr = コマンド長 x これ + 複雑度ボーナス
dr_complexity_bonus=<整数>      # コマンドの文字が変わるたびの加算
cross_dampen=0|1                # DFP/MRP 相互半減
dmg_denominator=<整数>          # NoSkill ダメージ式の分母
dmg_coef_default=<整数>         # ダメージ係数の既定
dmg_coef_tp_<武器種>=<整数|none>   # tp (実効武器種) 別の係数 (優先)
dmg_coef_otp_<武器種>=<整数|none>  # otp (元の武器種) 別の係数
crit_add_base=<整数>            # crit_add = base + special/div
crit_add_div=<整数>
crit_special_base=<整数>        # crit_special = base + special/div
crit_special_div=<整数>
degrade_atp=<分子>/<分母>       # speed_degrade 武器 ATP 劣化率
degrade_er=<分子>/<分母>        # speed_degrade 武器 ER 劣化率
tech_disable=<武器種,武器種,...>  # 技を無効化する武器種
ae_saga1..4=<属性名 (上限15バイト)>  # Saga系属性名 (AE 20..23)

[techniques]
<武器種>: <コマンド> | <コマンド> | ...   (最大13件、各15バイト)
[technique_names]
<武器種>: <技名> | <技名> | ...           (最大13件、各127バイト)
```

- 武器種名：fist sword blade stinger spear axe hammer whip fang
  wide around w11 w12 w13 w14 w15（番号 0..15 でも可）。
- テーブル行はその武器種の行全体を上書きする（書かれていない
  後半は空欄）。行が無い武器種は通常表のまま。
- 数値の範囲：dr_multiplier / dr_complexity_bonus は 0..1000、
  dmg_denominator は 1..100000、係数は -100..1000、
  crit の base は -1000..1000、div は 1..1000、
  劣化率は分子 0..1000・分母 1..1000。
- 不正な行・値（未知キー、数値でない、範囲外、未知の武器種、
  項目数超過、長すぎる文字列など）は警告ログ
  `phi.variant: warning: line N: ...` を出して、その項目は
  既定値のまま続行する。クラッシュしない。

## 既定値（通常DM）とプリセットの差分

| 項目 | 通常（既定） | kuzu | guran |
|---|---|---|---|
| name | （無し） | `'KUZU ppoi'` 青 | `'Rogue&Gifu 技強化版'` 緑 |
| dr_multiplier | 10 | 10 | 25 |
| dr_complexity_bonus | 0 | 0 | 15 |
| cross_dampen | 0 | 0 | 1 |
| dmg_denominator | 100 | 100 | 150 |
| dmg 係数 | tp:sword=5, otp:blade=1, 既定2 | 同左 | tp:fang=3, otp:fist=5, 既定2（tp:sword/otp:blade は none） |
| crit_add | 1 + special/10 | 同左 | 5 + special/20 |
| crit_special | 20 + special | 同左 | 20 + special/2 |
| degrade_atp | 15/16 | 7/8 | 15/16 |
| degrade_er | 7/8 | 15/16 | 7/8 |
| tech_disable | （無し） | blade,axe | （無し） |
| ae_saga1..4 | Saga×4 | Demon/Dragon/Element/GodSaga | Saga×4 |
| 技表 | 通常表 | 通常表（Blade/Axe 空） | Guran 表（斧「死閃」閉じタグ無し保持） |

ダメージ係数の評価順は tp 別 → otp 別 → 既定で、旧3変種の式
（通常：tp が剣なら5、otp がブレードなら1、その他2／
guran：tp が牙なら3、otp が拳なら5、その他2）を正確に再現する。
DFP/MRP 相互半減の事前計算は装備値＋テクニック補整のみで、
NEO 職業ボーナスはクロス項に含めない（原典仕様）。

## 変更ファイル

- `src/phi_dm.h`（PhiVariantParams 構造体と宣言）
- `src/phi_dm.cpp`（variant_params 定義、phi_version の改造名表示）
- `src/phi_data.cpp`（load_phi_variant パーサ、起動時の読み込み）
- `src/phi_attack.cpp`（既定値初期化 variant_init_defaults、技表の
  実行時バッファ、spat_check / ダメージ式 / クリティカル式 /
  劣化率のパラメーター化、special_com_top_len）
- `src/phi_attack.h`（special_com_top_len 宣言）
- `src/phi_calc.cpp`（DFP/MRP 相互半減を cross_dampen 条件に）
- `src/ext_skills.cpp`（技長参照を special_com_top_len 経由に）
- `src/phi_magic.cpp`（ae_name_of 経由の属性名参照）
- トップレベル `phi.opt`（phi.variant の案内コメント追加）、
  `phi.variant.normal` / `phi.variant.kuzu` / `phi.variant.guran`

## 検証

実発火（test_stage8.py、41項目）で確認した。タイミング依存の
項目（奥義・劣化・鑑定）は実行ごとに成否が揺れるため、複数回の
実行で全項目の合格を観測している（代表回 39/41、残り2項目も
別回で合格）。

- 通常（phi.variant 無し／normal プリセット）：バナーに改造名なし、
  Blade 技 Full moon slash 発火、鑑定 Effect: Saga、劣化は
  通常式どおり（k=1 で ATP 80→75・ER 80→70、k=2 で 70/61）。
- kuzu プリセット：バナーに `'KUZU ppoi'`、Blade 技不発、
  鑑定 Effect: DemonSaga、劣化は kuzu 式どおり
  （k=1 で ATP 80→70・ER 80→75、k=2 で 61/70）。
  oldweapon=1 との併用でも攻撃・起動に問題なし。
- guran プリセット：バナーに `'Rogue&Gifu 技強化版'`、
  奥義（裏八拾八式・神影）発火、noskill=1・スキル0でも
  槌が発火。
- カスタム定義：name / dr_multiplier=99 / ae_saga1=CustomSaga の
  部分定義でバナー・起動ログ・鑑定表示が変わることを確認。
- 不正な phi.variant：警告ログ6件を出して通常起動。
- phi.opt も phi.variant も無い場合は通常DM既定で起動。
- プリセット技表は通常／kuzu／guran の現行表と機械照合で
  全件一致（16武器種×13件×コマンド・技名）。
- 回帰：サイズ 19/19、Skill/NoSkill 対照、ja/en 4/4、
  第6段階 17/17、第7段階 26/26、すべて合格。
