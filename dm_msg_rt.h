/* dm_msg_rt.h -- 生成物。直接編集しないこと。
   gen_dm_msg_rt.py が dm_msg_jp.h / dm_msg_en.h から生成する。
   DMM_* / NTK_* は実行時に opt_lang_en (phi.opt の lang=en) で
   日英リテラルを選ぶ三項式。既定は日本語。
   使用箇所は DMM_* のまま無変更。
   (第3段階: 言語の実行時切替) */
#ifndef __DM_MSG_RT_H__
#define __DM_MSG_RT_H__

#define DMM_DM_JP "/*color=gray*/DM"
#define DMM_DM_EN "DM"
#define DMM_DM ((char *)(opt_lang_en ? DMM_DM_EN : DMM_DM_JP))
#define DMM_WAIT_ATTACK_JP "%dm > まだ攻撃できない. \n"
#define DMM_WAIT_ATTACK_EN "%dm > Still do not ready for attack. \n"
#define DMM_WAIT_ATTACK ((char *)(opt_lang_en ? DMM_WAIT_ATTACK_EN : DMM_WAIT_ATTACK_JP))
#define DMM_ATTACK_WITH_LAG_JP "%dm > ラグにより攻撃できない. \n"
#define DMM_ATTACK_WITH_LAG_EN "%dm > Can not attack with lag defence. \n"
#define DMM_ATTACK_WITH_LAG ((char *)(opt_lang_en ? DMM_ATTACK_WITH_LAG_EN : DMM_ATTACK_WITH_LAG_JP))
#define DMM_COUNTER_ATTACK_JP "%dm > /*color=red*/カウンター !!/*.*/ \n"
#define DMM_COUNTER_ATTACK_EN "%dm > /*color=red*/Counter attack !!/*.*/ \n"
#define DMM_COUNTER_ATTACK ((char *)(opt_lang_en ? DMM_COUNTER_ATTACK_EN : DMM_COUNTER_ATTACK_JP))
#define DMM_SPECIAL_ATTACK_JP "%dm > 必殺 ! %s!! \n"
#define DMM_SPECIAL_ATTACK_EN "%dm > Special attack! %s!! \n"
#define DMM_SPECIAL_ATTACK ((char *)(opt_lang_en ? DMM_SPECIAL_ATTACK_EN : DMM_SPECIAL_ATTACK_JP))
#define DMM_FUMBLE_JP "%dm > %name は /*.*/%wpn /*color=gray*/を/*color=red*/落とした!/*.*/\n"
#define DMM_FUMBLE_EN "%dm > %name/*color=red*/ fumble /*.*/%wpn!\n"
#define DMM_FUMBLE ((char *)(opt_lang_en ? DMM_FUMBLE_EN : DMM_FUMBLE_JP))
#define DMM_BROKEN_WPN_JP "%dm > /*.*/%wpn /*color=gray*/は/*color=red*/壊れた!/*.*/\n"
#define DMM_BROKEN_WPN_EN "%dm > %wpn is /*color=red*/broken down!/*.*/\n"
#define DMM_BROKEN_WPN ((char *)(opt_lang_en ? DMM_BROKEN_WPN_EN : DMM_BROKEN_WPN_JP))
#define DMM_ATTACK_WITH_FORCE_JP "%dm > 絶対物理防御を張っていると攻撃できない! \n"
#define DMM_ATTACK_WITH_FORCE_EN "%dm > Can not attack with Force Field! \n"
#define DMM_ATTACK_WITH_FORCE ((char *)(opt_lang_en ? DMM_ATTACK_WITH_FORCE_EN : DMM_ATTACK_WITH_FORCE_JP))
#define DMM_INVALID_ANY_ATTACK_JP "%dm > どんな攻撃も無効だ! \n"
#define DMM_INVALID_ANY_ATTACK_EN "%dm > Any type of attack is invalid! \n"
#define DMM_INVALID_ANY_ATTACK ((char *)(opt_lang_en ? DMM_INVALID_ANY_ATTACK_EN : DMM_INVALID_ANY_ATTACK_JP))
#define DMM_DENY_PK_JP "%dm > 全ての PK行為が禁止されています. \n"
#define DMM_DENY_PK_EN "%dm > Any PK action is denied. \n"
#define DMM_DENY_PK ((char *)(opt_lang_en ? DMM_DENY_PK_EN : DMM_DENY_PK_JP))
#define DMM_INVALID_ENG_ATTACK_JP "%dm > エネルギー攻撃は無効だ! \n"
#define DMM_INVALID_ENG_ATTACK_EN "%dm > Energy attack is invalid! \n"
#define DMM_INVALID_ENG_ATTACK ((char *)(opt_lang_en ? DMM_INVALID_ENG_ATTACK_EN : DMM_INVALID_ENG_ATTACK_JP))
#define DMM_INVALID_PHY_ATTACK_JP "%dm > 物理攻撃は無効だ! \n"
#define DMM_INVALID_PHY_ATTACK_EN "%dm > Physical attack is invalid! \n"
#define DMM_INVALID_PHY_ATTACK ((char *)(opt_lang_en ? DMM_INVALID_PHY_ATTACK_EN : DMM_INVALID_PHY_ATTACK_JP))
#define DMM_CRITICAL_JP "%dm > クリティカル! \n"
#define DMM_CRITICAL_EN "%dm > Critical Hit! \n"
#define DMM_CRITICAL ((char *)(opt_lang_en ? DMM_CRITICAL_EN : DMM_CRITICAL_JP))
#define DMM_MISS_ATTACK_JP "%dm > %name はミスした. \n"
#define DMM_MISS_ATTACK_EN "%dm > %name miss. \n"
#define DMM_MISS_ATTACK ((char *)(opt_lang_en ? DMM_MISS_ATTACK_EN : DMM_MISS_ATTACK_JP))
#define DMM_CATCH_ATTACK_JP "%dm > %vsname は %name の攻撃を受け止めた. \n"
#define DMM_CATCH_ATTACK_EN "%dm > %vsname caught %name's attack. \n"
#define DMM_CATCH_ATTACK ((char *)(opt_lang_en ? DMM_CATCH_ATTACK_EN : DMM_CATCH_ATTACK_JP))
#define DMM_INVALID_ANIMATED_JP "%dm > 無機物には無効だ! \n"
#define DMM_INVALID_ANIMATED_EN "%dm > Invalid to animated-objects! \n"
#define DMM_INVALID_ANIMATED ((char *)(opt_lang_en ? DMM_INVALID_ANIMATED_EN : DMM_INVALID_ANIMATED_JP))
#define DMM_ABS_FROM_ATTACK_JP "%dm > %vsname は %name の /*.*/%wpn /*color=gray*/による攻撃を吸収した. [/*color=+hp*/%i/*color=gray*/ hp]\n"
#define DMM_ABS_FROM_ATTACK_EN "%dm > %vsname absorbed from %name\'s attack by %wpn. [/*color=+hp*/%i/*.*/ hp]\n"
#define DMM_ABS_FROM_ATTACK ((char *)(opt_lang_en ? DMM_ABS_FROM_ATTACK_EN : DMM_ABS_FROM_ATTACK_JP))
#define DMM_LEFT_HP_JP "%dm > /*color=%php*/%hp/*color=gray*//%maxhp hp left. \n"
#define DMM_LEFT_HP_EN "%dm > /*color=%php*/%hp/*.*//%maxhp hp left. \n"
#define DMM_LEFT_HP ((char *)(opt_lang_en ? DMM_LEFT_HP_EN : DMM_LEFT_HP_JP))
#define DMM_ATTACK_MP_JP "%dm > %name は %vsname を /*.*/%wpn /*color=gray*/で攻撃した. [/*color=-mp*/%i/*color=gray*/ mp] \n"
#define DMM_ATTACK_MP_EN "%dm > %name attacked to %vsname by %wpn. [/*color=-mp*/%i/*.*/ mp] \n"
#define DMM_ATTACK_MP ((char *)(opt_lang_en ? DMM_ATTACK_MP_EN : DMM_ATTACK_MP_JP))
#define DMM_LEFT_MP_JP "%dm > /*color=%pmp*/%mp/*color=gray*//%maxmp mp left. \n"
#define DMM_LEFT_MP_EN "%dm > /*color=%pmp*/%mp/*.*//%maxmp mp left. \n"
#define DMM_LEFT_MP ((char *)(opt_lang_en ? DMM_LEFT_MP_EN : DMM_LEFT_MP_JP))
#define DMM_INVALID_ASTRAL_JP "%dm > 霊体には無効だ! \n"
#define DMM_INVALID_ASTRAL_EN "%dm > Invalid to astral-creatures! \n"
#define DMM_INVALID_ASTRAL ((char *)(opt_lang_en ? DMM_INVALID_ASTRAL_EN : DMM_INVALID_ASTRAL_JP))
#define DMM_ATTACK_HP_JP "%dm > %name は %vsname を /*.*/%wpn /*color=gray*/で攻撃した. [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_ATTACK_HP_EN "%dm > %name attacked to %vsname by %wpn. [/*color=-hp*/%i/*.*/ hp] \n"
#define DMM_ATTACK_HP ((char *)(opt_lang_en ? DMM_ATTACK_HP_EN : DMM_ATTACK_HP_JP))
#define DMM_BROKEN_WEAPON_JP "%dm > /*.*/%wpn /*color=red*/は壊れた!/*.*/\n"
#define DMM_BROKEN_WEAPON_EN "%dm > /*color=red*/%wpn is broken down!/*.*/\n"
#define DMM_BROKEN_WEAPON ((char *)(opt_lang_en ? DMM_BROKEN_WEAPON_EN : DMM_BROKEN_WEAPON_JP))
#define DMM_BROKEN_ARMOR_JP "%dm > /*.*/%arm /*color=red*/は壊れた!/*.*/\n"
#define DMM_BROKEN_ARMOR_EN "%dm > /*color=red*/%arm is broken down!/*.*/\n"
#define DMM_BROKEN_ARMOR ((char *)(opt_lang_en ? DMM_BROKEN_ARMOR_EN : DMM_BROKEN_ARMOR_JP))
#define DMM_BROKEN_ACCESORY_JP "%dm > /*.*/%acc /*color=red*/は壊れた!/*.*/\n"
#define DMM_BROKEN_ACCESORY_EN "%dm > /*color=red*/%acc is broken down!/*.*/\n"
#define DMM_BROKEN_ACCESORY ((char *)(opt_lang_en ? DMM_BROKEN_ACCESORY_EN : DMM_BROKEN_ACCESORY_JP))
#define DMM_HAMMER_ATPDOWN_JP "%dm > %vsname は手が痺れた. \n"
#define DMM_HAMMER_ATPDOWN_EN "%dm > %vsname's hands are numbed. \n"
#define DMM_HAMMER_ATPDOWN ((char *)(opt_lang_en ? DMM_HAMMER_ATPDOWN_EN : DMM_HAMMER_ATPDOWN_JP))
#define DMM_HAMMER_SLOW_JP "%dm > %vsname は足が痺れた. \n"
#define DMM_HAMMER_SLOW_EN "%dm > %vsname is palalyzed in legs. \n"
#define DMM_HAMMER_SLOW ((char *)(opt_lang_en ? DMM_HAMMER_SLOW_EN : DMM_HAMMER_SLOW_JP))
#define DMM_HAMMER_CONFUSE_JP "%dm > %vsname は目眩がした. \n"
#define DMM_HAMMER_CONFUSE_EN "%dm > %vsname feels dizzy. \n"
#define DMM_HAMMER_CONFUSE ((char *)(opt_lang_en ? DMM_HAMMER_CONFUSE_EN : DMM_HAMMER_CONFUSE_JP))
#define DMM_WHIP_PALSY_JP "%dm > %vsname は縛り上げられた. \n"
#define DMM_WHIP_PALSY_EN "%dm > %vsname is binding. \n"
#define DMM_WHIP_PALSY ((char *)(opt_lang_en ? DMM_WHIP_PALSY_EN : DMM_WHIP_PALSY_JP))
#define DMM_RAPIER_DROP_JP "%dm > %name は /*.*/%wpn /*color=gray*/を/*color=red*/落とした!/*.*/\n"
#define DMM_RAPIER_DROP_EN "%dm > %name/*color=red*/ drops /*.*/%wpn!\n"
#define DMM_RAPIER_DROP ((char *)(opt_lang_en ? DMM_RAPIER_DROP_EN : DMM_RAPIER_DROP_JP))
#define DMM_POISON_BY_ATTACK_JP "%dm > %vsname は %i lv の毒を受けた. \n"
#define DMM_POISON_BY_ATTACK_EN "%dm > %vsname is %i lv poisoned. \n"
#define DMM_POISON_BY_ATTACK ((char *)(opt_lang_en ? DMM_POISON_BY_ATTACK_EN : DMM_POISON_BY_ATTACK_JP))
#define DMM_PALSY_BY_ATTACK_JP "%dm > %vsname は %i 秒間 麻痺する. \n"
#define DMM_PALSY_BY_ATTACK_EN "%dm > %vsname is paralyzed in %i sec. \n"
#define DMM_PALSY_BY_ATTACK ((char *)(opt_lang_en ? DMM_PALSY_BY_ATTACK_EN : DMM_PALSY_BY_ATTACK_JP))
#define DMM_PALSY_ALREADY_JP "%dm > %vsname は既に麻痺している. \n"
#define DMM_PALSY_ALREADY_EN "%dm > %vsname is already paralyzed. \n"
#define DMM_PALSY_ALREADY ((char *)(opt_lang_en ? DMM_PALSY_ALREADY_EN : DMM_PALSY_ALREADY_JP))
#define DMM_PANIC_BY_ATTACK_JP "%dm > %vsname は %i lv のパニックを受けた. \n"
#define DMM_PANIC_BY_ATTACK_EN "%dm > %vsname is %i lv paniced. \n"
#define DMM_PANIC_BY_ATTACK ((char *)(opt_lang_en ? DMM_PANIC_BY_ATTACK_EN : DMM_PANIC_BY_ATTACK_JP))
#define DMM_CONFUSE_BY_ATTACK_JP "%dm > %vsname は %i 秒間 混乱する. \n"
#define DMM_CONFUSE_BY_ATTACK_EN "%dm > %vsname is confused in %i sec. \n"
#define DMM_CONFUSE_BY_ATTACK ((char *)(opt_lang_en ? DMM_CONFUSE_BY_ATTACK_EN : DMM_CONFUSE_BY_ATTACK_JP))
#define DMM_CONFUSE_ALREADY_JP "%dm > %vsname は既に混乱している. \n"
#define DMM_CONFUSE_ALREADY_EN "%dm > %vsname is already confused. \n"
#define DMM_CONFUSE_ALREADY ((char *)(opt_lang_en ? DMM_CONFUSE_ALREADY_EN : DMM_CONFUSE_ALREADY_JP))
#define DMM_BERSERK_BY_ATTACK_JP "%dm > %vsname は %i 秒間 狂暴化する. \n"
#define DMM_BERSERK_BY_ATTACK_EN "%dm > %vsname is berserked in %i sec. \n"
#define DMM_BERSERK_BY_ATTACK ((char *)(opt_lang_en ? DMM_BERSERK_BY_ATTACK_EN : DMM_BERSERK_BY_ATTACK_JP))
#define DMM_BERSERK_ALREADY_JP "%dm > %vsname は既に狂暴化している. \n"
#define DMM_BERSERK_ALREADY_EN "%dm > %vsname is already berserked. \n"
#define DMM_BERSERK_ALREADY ((char *)(opt_lang_en ? DMM_BERSERK_ALREADY_EN : DMM_BERSERK_ALREADY_JP))
#define DMM_SILENCE_BY_ATTACK_JP "%dm > %vsname は %i 秒間 沈黙する. \n"
#define DMM_SILENCE_BY_ATTACK_EN "%dm > %vsname is silent in %i sec. \n"
#define DMM_SILENCE_BY_ATTACK ((char *)(opt_lang_en ? DMM_SILENCE_BY_ATTACK_EN : DMM_SILENCE_BY_ATTACK_JP))
#define DMM_SILENCE_ALREADY_JP "%dm > %vsname は既に沈黙している. \n"
#define DMM_SILENCE_ALREADY_EN "%dm > %vsname is already silent. \n"
#define DMM_SILENCE_ALREADY ((char *)(opt_lang_en ? DMM_SILENCE_ALREADY_EN : DMM_SILENCE_ALREADY_JP))
#define DMM_LEVEL_DRAIN_JP "%dm > %vsname は %i level を %name に吸われた. \n"
#define DMM_LEVEL_DRAIN_EN "%dm > %vsname absorbed %i level by %name. \n"
#define DMM_LEVEL_DRAIN ((char *)(opt_lang_en ? DMM_LEVEL_DRAIN_EN : DMM_LEVEL_DRAIN_JP))
#define DMM_ROBERY_MONEY_JP "%dm > %vsname は %i %cir を %name に盗まれた. \n"
#define DMM_ROBERY_MONEY_EN "%dm > %vsname robbered %i %cir by %name. \n"
#define DMM_ROBERY_MONEY ((char *)(opt_lang_en ? DMM_ROBERY_MONEY_EN : DMM_ROBERY_MONEY_JP))
#define DMM_BLIND_ALREADY_JP "%dm > %vsname は既に盲目になっている. \n"
#define DMM_BLIND_ALREADY_EN "%dm > %vsname is already blinded. \n"
#define DMM_BLIND_ALREADY ((char *)(opt_lang_en ? DMM_BLIND_ALREADY_EN : DMM_BLIND_ALREADY_JP))
#define DMM_BLIND_BY_ATTACK_JP "%dm > %vsname は %i 秒間 視力を失った. \n"
#define DMM_BLIND_BY_ATTACK_EN "%dm > %vsname is blinded in %i sec. \n"
#define DMM_BLIND_BY_ATTACK ((char *)(opt_lang_en ? DMM_BLIND_BY_ATTACK_EN : DMM_BLIND_BY_ATTACK_JP))
#define DMM_KNOCK_BACK_JP "%dm > %vsname は押しやられた. \n"
#define DMM_KNOCK_BACK_EN "%dm > %vsname is knock backed. \n"
#define DMM_KNOCK_BACK ((char *)(opt_lang_en ? DMM_KNOCK_BACK_EN : DMM_KNOCK_BACK_JP))
#define DMM_ILLUSION_EFFECT_JP "%dm > %vsname は Illusion の効果によってステータス異常攻撃を回避した. \n" /* Illusion効果 added by NEO 20120206 */
#define DMM_ILLUSION_EFFECT_EN "%dm > %vsname avoided the state unusual attack by the illusion. \n" /* Illusion効果 added by NEO 20120206 */
#define DMM_ILLUSION_EFFECT ((char *)(opt_lang_en ? DMM_ILLUSION_EFFECT_EN : DMM_ILLUSION_EFFECT_JP))
#define DMM_IMCOMPLETE_CAST_JP "%dm > 詠唱は完了しなかった. \n"
#define DMM_IMCOMPLETE_CAST_EN "%dm > Casting spell is imcompleted. \n"
#define DMM_IMCOMPLETE_CAST ((char *)(opt_lang_en ? DMM_IMCOMPLETE_CAST_EN : DMM_IMCOMPLETE_CAST_JP))
#define DMM_DEAD_JP "%dm > あなたは死にました... \n"
#define DMM_DEAD_EN "%dm > You are dead... \n"
#define DMM_DEAD ((char *)(opt_lang_en ? DMM_DEAD_EN : DMM_DEAD_JP))
#define DMM_TRYAGAIN_JP "  再挑戦しよう!  \n"
#define DMM_TRYAGAIN_EN "  Try again.  \n"
#define DMM_TRYAGAIN ((char *)(opt_lang_en ? DMM_TRYAGAIN_EN : DMM_TRYAGAIN_JP))
#define DMM_SAVEDATA_JP "  セーブ中...  \n"
#define DMM_SAVEDATA_EN "  Saving data...  \n"
#define DMM_SAVEDATA ((char *)(opt_lang_en ? DMM_SAVEDATA_EN : DMM_SAVEDATA_JP))
#define DMM_BEGINNER_DEAD_JP "%dm > /*color=blue*/初心者の加護により、精霊にHpを捧げ蘇生魔法を受ける!/*.*/ \n"
#define DMM_BEGINNER_DEAD_EN "%dm > /*color=blue*/By beginners' protection, you receive revival magic at the sacrifice of Hp!/*.*/ \n" /* added by NEO 2011/11/26 */
#define DMM_BEGINNER_DEAD ((char *)(opt_lang_en ? DMM_BEGINNER_DEAD_EN : DMM_BEGINNER_DEAD_JP))
#define DMM_RAISEDEAD_JP "%dm > しかし, %name は /*.*/%s /*color=gray*/によって死から蘇った! \n"
#define DMM_RAISEDEAD_EN "%dm > But, %s raised %name from the dead! \n"
#define DMM_RAISEDEAD ((char *)(opt_lang_en ? DMM_RAISEDEAD_EN : DMM_RAISEDEAD_JP))
#define DMM_RAISEDEAD_MAGIC_JP "蘇生魔法"
#define DMM_RAISEDEAD_MAGIC_EN "magic power"
#define DMM_RAISEDEAD_MAGIC ((char *)(opt_lang_en ? DMM_RAISEDEAD_MAGIC_EN : DMM_RAISEDEAD_MAGIC_JP))
#define DMM_RAISEDEAD_SACRIFICE_JP "尊き魂"
#define DMM_RAISEDEAD_SACRIFICE_EN "sacred sacrifice"
#define DMM_RAISEDEAD_SACRIFICE ((char *)(opt_lang_en ? DMM_RAISEDEAD_SACRIFICE_EN : DMM_RAISEDEAD_SACRIFICE_JP))
#define DMM_BROKEN_ITEM_JP "%dm > /*.*/%s /*color=red*/は壊れた!/*.*/\n"
#define DMM_BROKEN_ITEM_EN "%dm > /*color=red*/%s is broken down!/*.*/\n"
#define DMM_BROKEN_ITEM ((char *)(opt_lang_en ? DMM_BROKEN_ITEM_EN : DMM_BROKEN_ITEM_JP))
#define DMM_COMEBACK_JP "%dm > %name は蘇った. \n"
#define DMM_COMEBACK_EN "%dm > %name has come back. \n"
#define DMM_COMEBACK ((char *)(opt_lang_en ? DMM_COMEBACK_EN : DMM_COMEBACK_JP))
#define DMM_KILL_BY_OTHER_JP "%dm > %name は %vsname に殺された. \n"
#define DMM_KILL_BY_OTHER_EN "%dm > %name is killed by %vsname. \n"
#define DMM_KILL_BY_OTHER ((char *)(opt_lang_en ? DMM_KILL_BY_OTHER_EN : DMM_KILL_BY_OTHER_JP))
#define DMM_KILL_BY_PK_JP "%dm > %name は %vsname に/*color=red*/殺された/*.*/. \n"
#define DMM_KILL_BY_PK_EN "%dm > %name is killed by /*color=red*/%vsname/*.*/. \n" /* ADD 国際化対応 2005/07/24 Savarl.F */
#define DMM_KILL_BY_PK ((char *)(opt_lang_en ? DMM_KILL_BY_PK_EN : DMM_KILL_BY_PK_JP))
#define DMM_KILL_SELF_JP "%dm > %name は %sで死んだ. \n"
#define DMM_KILL_SELF_EN "%dm > %name is killed by %s. \n"
#define DMM_KILL_SELF ((char *)(opt_lang_en ? DMM_KILL_SELF_EN : DMM_KILL_SELF_JP))
#define DMM_KILL_SELF_POISON_JP "毒"
#define DMM_KILL_SELF_POISON_EN "poison"
#define DMM_KILL_SELF_POISON ((char *)(opt_lang_en ? DMM_KILL_SELF_POISON_EN : DMM_KILL_SELF_POISON_JP))
#define DMM_KILL_SELF_PANIC_JP "パニック"
#define DMM_KILL_SELF_PANIC_EN "panic"
#define DMM_KILL_SELF_PANIC ((char *)(opt_lang_en ? DMM_KILL_SELF_PANIC_EN : DMM_KILL_SELF_PANIC_JP))
#define DMM_KILL_SELF_BURST_JP "暴発"
#define DMM_KILL_SELF_BURST_EN "magic burst"
#define DMM_KILL_SELF_BURST ((char *)(opt_lang_en ? DMM_KILL_SELF_BURST_EN : DMM_KILL_SELF_BURST_JP))
#define DMM_KILL_SELF_BADFOOD_JP "食中毒"
#define DMM_KILL_SELF_BADFOOD_EN "food poisoning"
#define DMM_KILL_SELF_BADFOOD ((char *)(opt_lang_en ? DMM_KILL_SELF_BADFOOD_EN : DMM_KILL_SELF_BADFOOD_JP))
#define DMM_KILL_SELF_TRAP_JP "罠"
#define DMM_KILL_SELF_TRAP_EN "trap"
#define DMM_KILL_SELF_TRAP ((char *)(opt_lang_en ? DMM_KILL_SELF_TRAP_EN : DMM_KILL_SELF_TRAP_JP))
#define DMM_NOUSE_FOREIGN_CUR_JP "%dm > この世界では外貨は使えません.\n"
#define DMM_NOUSE_FOREIGN_CUR_EN "%dm > You cannot use foreign currency in this world.\n"
#define DMM_NOUSE_FOREIGN_CUR ((char *)(opt_lang_en ? DMM_NOUSE_FOREIGN_CUR_EN : DMM_NOUSE_FOREIGN_CUR_JP))
#define DMM_APPEAR_SOMETHING_JP "%dm > /*.*/%s /*color=gray*/が現れました. \n"
#define DMM_APPEAR_SOMETHING_EN "%dm > %s appeared. \n"
#define DMM_APPEAR_SOMETHING ((char *)(opt_lang_en ? DMM_APPEAR_SOMETHING_EN : DMM_APPEAR_SOMETHING_JP))
#define DMM_MASTER_ACCESS_ERR1_JP "/*size=large color=red*/メモリエラー !/**/ マスター権限が取得できません.\n"
#define DMM_MASTER_ACCESS_ERR1_EN "/*size=large color=red*/Memory error !/**/ you can not get master authorities.\n"
#define DMM_MASTER_ACCESS_ERR1 ((char *)(opt_lang_en ? DMM_MASTER_ACCESS_ERR1_EN : DMM_MASTER_ACCESS_ERR1_JP))
#define DMM_MASTER_ACCESS_ERR2_JP "/*size=large color=red*/メモリエラー !/**/ 領土設定ができません.\n"
#define DMM_MASTER_ACCESS_ERR2_EN "/*size=large color=red*/Memory error !/**/ you can not get territories.\n"
#define DMM_MASTER_ACCESS_ERR2 ((char *)(opt_lang_en ? DMM_MASTER_ACCESS_ERR2_EN : DMM_MASTER_ACCESS_ERR2_JP))
#define DMM_NOAUTHORITY_JP "%dm > 権限がありません.\n"
#define DMM_NOAUTHORITY_EN "%dm > You have no authority. \n"
#define DMM_NOAUTHORITY ((char *)(opt_lang_en ? DMM_NOAUTHORITY_EN : DMM_NOAUTHORITY_JP))
#define DMM_NORSCAUTHORITY_JP "%dm > 権限がありません.\n"
#define DMM_NORSCAUTHORITY_EN "%dm > You have no authority. \n"
#define DMM_NORSCAUTHORITY ((char *)(opt_lang_en ? DMM_NORSCAUTHORITY_EN : DMM_NORSCAUTHORITY_JP))
#define DMM_TRANS_JP "%dm > %s へ移動中 ... \n"
#define DMM_TRANS_EN "%dm > Transfer to ... %s \n"
#define DMM_TRANS ((char *)(opt_lang_en ? DMM_TRANS_EN : DMM_TRANS_JP))
#define DMM_TRANS_COMP_JP "%dm > 移動しました. \n"
#define DMM_TRANS_COMP_EN "%dm > Transfer completed. \n"
#define DMM_TRANS_COMP ((char *)(opt_lang_en ? DMM_TRANS_COMP_EN : DMM_TRANS_COMP_JP))
#define DMM_TRANS_NO_MASTER_JP "%dm > あなたはこのエリアのマスターです. このエリアを出ては行けません.\n"
#define DMM_TRANS_NO_MASTER_EN "%dm > You are the Master of this area. You must stay here.\n"
#define DMM_TRANS_NO_MASTER ((char *)(opt_lang_en ? DMM_TRANS_NO_MASTER_EN : DMM_TRANS_NO_MASTER_JP))
#define DMM_TRANS_NO_OLD_CLIENT_JP "%dm > クライアントが未対応バージョンです.\n"
#define DMM_TRANS_NO_OLD_CLIENT_EN "%dm > You must use newer client.\n"
#define DMM_TRANS_NO_OLD_CLIENT ((char *)(opt_lang_en ? DMM_TRANS_NO_OLD_CLIENT_EN : DMM_TRANS_NO_OLD_CLIENT_JP))
#define DMM_TRANS_NO_TOO_JEWEL_JP "%dm > 高額な宝石を持ちすぎです.\n"
#define DMM_TRANS_NO_TOO_JEWEL_EN "%dm > You have too expensive jewel.\n"
#define DMM_TRANS_NO_TOO_JEWEL ((char *)(opt_lang_en ? DMM_TRANS_NO_TOO_JEWEL_EN : DMM_TRANS_NO_TOO_JEWEL_JP))
#define DMM_TRANS_NO_TOO_CUR_JP "%dm > 外貨を持ちすぎです.\n"
#define DMM_TRANS_NO_TOO_CUR_EN "%dm > You have too much foreign currency.\n"
#define DMM_TRANS_NO_TOO_CUR ((char *)(opt_lang_en ? DMM_TRANS_NO_TOO_CUR_EN : DMM_TRANS_NO_TOO_CUR_JP))
#define DMM_TRANS_NO_TOO_ITEMS_JP "%dm > アイテムを持ちすぎです.\n"
#define DMM_TRANS_NO_TOO_ITEMS_EN "%dm > You have too many items.\n"
#define DMM_TRANS_NO_TOO_ITEMS ((char *)(opt_lang_en ? DMM_TRANS_NO_TOO_ITEMS_EN : DMM_TRANS_NO_TOO_ITEMS_JP))
#define DMM_TRANS_NO_TOO_MONEY_JP "%dm > お金を持ちすぎです.\n"
#define DMM_TRANS_NO_TOO_MONEY_EN "%dm > You have too much money.\n"
#define DMM_TRANS_NO_TOO_MONEY ((char *)(opt_lang_en ? DMM_TRANS_NO_TOO_MONEY_EN : DMM_TRANS_NO_TOO_MONEY_JP))
#define DMM_TRANS_NO_MISS_DEST_JP "%dm > 移動先が見つかりません. \n"
#define DMM_TRANS_NO_MISS_DEST_EN "%dm > Missing destination. \n"
#define DMM_TRANS_NO_MISS_DEST ((char *)(opt_lang_en ? DMM_TRANS_NO_MISS_DEST_EN : DMM_TRANS_NO_MISS_DEST_JP))
#define DMM_GATE_DELETE_JP "%dm > /*color=red*/%s へのゲートが消滅した ... \n"
#define DMM_GATE_DELETE_EN "%dm > /*color=red*/Gate was dead ... %s \n"
#define DMM_GATE_DELETE ((char *)(opt_lang_en ? DMM_GATE_DELETE_EN : DMM_GATE_DELETE_JP))
#define DMM_CONNECT_NOOPEN_JP "%dm > 転送用接続が開けません. \n"
#define DMM_CONNECT_NOOPEN_EN "%dm > Can not open transfer connection. \n"
#define DMM_CONNECT_NOOPEN ((char *)(opt_lang_en ? DMM_CONNECT_NOOPEN_EN : DMM_CONNECT_NOOPEN_JP))
#define DMM_GATE_NOOPEN_JP "%dm > ゲートが開けません...\n"
#define DMM_GATE_NOOPEN_EN "%dm > Can not open the gate...\n"
#define DMM_GATE_NOOPEN ((char *)(opt_lang_en ? DMM_GATE_NOOPEN_EN : DMM_GATE_NOOPEN_JP))
#define DMM_GATE_DEAD_JP "%dm > /*color=red*/%s へのゲートが機能していません./*.*/ \n"
#define DMM_GATE_DEAD_EN "%dm > /*color=red*/Gate to %s is dead./*.*/ \n"
#define DMM_GATE_DEAD ((char *)(opt_lang_en ? DMM_GATE_DEAD_EN : DMM_GATE_DEAD_JP))
#define DMM_SWITCH_ACT_JP "%dm > 仕掛けが作動した. \n"
#define DMM_SWITCH_ACT_EN "%dm > Pressure plate is activated. \n"
#define DMM_SWITCH_ACT ((char *)(opt_lang_en ? DMM_SWITCH_ACT_EN : DMM_SWITCH_ACT_JP))
#define DMM_PUT_MONEY_JP "%dm > %name は %i %cir を置いた. \n"
#define DMM_PUT_MONEY_EN "%dm > %name puts %i %cir. \n"
#define DMM_PUT_MONEY ((char *)(opt_lang_en ? DMM_PUT_MONEY_EN : DMM_PUT_MONEY_JP))
#define DMM_APPEAR_MONEY_JP "%dm > %i %cir が現れた. \n"
#define DMM_APPEAR_MONEY_EN "%dm > %i %cir appeared. \n"
#define DMM_APPEAR_MONEY ((char *)(opt_lang_en ? DMM_APPEAR_MONEY_EN : DMM_APPEAR_MONEY_JP))
#define DMM_LOCKED_WITH_TIME_JP "%dm > %s によって %s に鍵を掛けられています. \n"
#define DMM_LOCKED_WITH_TIME_EN "%dm > Locked by %s at %s. \n"
#define DMM_LOCKED_WITH_TIME ((char *)(opt_lang_en ? DMM_LOCKED_WITH_TIME_EN : DMM_LOCKED_WITH_TIME_JP))
#define DMM_LOCKED_JP "%dm > %s によって鍵を掛けられています. \n"
#define DMM_LOCKED_EN "%dm > Locked by %s. \n"
#define DMM_LOCKED ((char *)(opt_lang_en ? DMM_LOCKED_EN : DMM_LOCKED_JP))
#define DMM_TRANS_NO_SPLJEWEL_JP "%dm > %s は転送を禁止されています. \n"
#define DMM_TRANS_NO_SPLJEWEL_EN "%dm > %s is refused to trans. \n"
#define DMM_TRANS_NO_SPLJEWEL ((char *)(opt_lang_en ? DMM_TRANS_NO_SPLJEWEL_EN : DMM_TRANS_NO_SPLJEWEL_JP))
#define DMM_TRANS_NO_BADITEM_JP "%dm > %s は転送を禁止されています. \n"
#define DMM_TRANS_NO_BADITEM_EN "%dm > %s is refused to trans. \n"
#define DMM_TRANS_NO_BADITEM ((char *)(opt_lang_en ? DMM_TRANS_NO_BADITEM_EN : DMM_TRANS_NO_BADITEM_JP))
#define DMM_TRANS_NO_BADMAGIC_JP "%dm > \"%s\" は転送を禁止されています. \n"
#define DMM_TRANS_NO_BADMAGIC_EN "%dm > \"%s\" is refused to trans. \n"
#define DMM_TRANS_NO_BADMAGIC ((char *)(opt_lang_en ? DMM_TRANS_NO_BADMAGIC_EN : DMM_TRANS_NO_BADMAGIC_JP))
#define DMM_NO_CHARACTER_JP " キャラクターが存在しません. \n"
#define DMM_NO_CHARACTER_EN " Your character is not here. \n"
#define DMM_NO_CHARACTER ((char *)(opt_lang_en ? DMM_NO_CHARACTER_EN : DMM_NO_CHARACTER_JP))
#define DMM_GUEST_USED_JP " ゲストは現在 他のプレイヤーによって使われています. \n"
#define DMM_GUEST_USED_EN " Guest is now accessed by other player. \n"
#define DMM_GUEST_USED ((char *)(opt_lang_en ? DMM_GUEST_USED_EN : DMM_GUEST_USED_JP))
#define DMM_GUEST_TRYLATER_JP " 暫く待って 再接続して下さい. \n"
#define DMM_GUEST_TRYLATER_EN " Please try later. \n"
#define DMM_GUEST_TRYLATER ((char *)(opt_lang_en ? DMM_GUEST_TRYLATER_EN : DMM_GUEST_TRYLATER_JP))
#define DMM_ACCESS_ALREADY_JP " 既にアクセスされています. \n"
#define DMM_ACCESS_ALREADY_EN " You accessed already. \n"
#define DMM_ACCESS_ALREADY ((char *)(opt_lang_en ? DMM_ACCESS_ALREADY_EN : DMM_ACCESS_ALREADY_JP))
#define DMM_ACCESS_BY_OTHER_JP "%dm > 他のクライアントからアクセスされました! \n"
#define DMM_ACCESS_BY_OTHER_EN "%dm > Your character is accessed by other clinet! \n"
#define DMM_ACCESS_BY_OTHER ((char *)(opt_lang_en ? DMM_ACCESS_BY_OTHER_EN : DMM_ACCESS_BY_OTHER_JP))
#define DMM_CHANGE_CLIENT_OUT_JP "%dm > 操作権を移動し、このクライアントを閉じます... \n"
#define DMM_CHANGE_CLIENT_OUT_EN "%dm > Now passing character and closing this client... \n"
#define DMM_CHANGE_CLIENT_OUT ((char *)(opt_lang_en ? DMM_CHANGE_CLIENT_OUT_EN : DMM_CHANGE_CLIENT_OUT_JP))
#define DMM_CHANGE_CLIENT_IN_JP " 使用クライアントをこちらに切り替えました. \n"
#define DMM_CHANGE_CLIENT_IN_EN " Client you using is now chainged to this. \n"
#define DMM_CHANGE_CLIENT_IN ((char *)(opt_lang_en ? DMM_CHANGE_CLIENT_IN_EN : DMM_CHANGE_CLIENT_IN_JP))
#define DMM_CHANGE_CLIENT_FAIL_JP " クライアントの切替に失敗しました. \n"
#define DMM_CHANGE_CLIENT_FAIL_EN " Chainging client is failed. \n"
#define DMM_CHANGE_CLIENT_FAIL ((char *)(opt_lang_en ? DMM_CHANGE_CLIENT_FAIL_EN : DMM_CHANGE_CLIENT_FAIL_JP))
#define DMM_DISP_VERSION_JP " This phi server is based on %ver with 日本語. \n"
#define DMM_DISP_VERSION_EN " This phi server is based on %ver. \n"
#define DMM_DISP_VERSION ((char *)(opt_lang_en ? DMM_DISP_VERSION_EN : DMM_DISP_VERSION_JP))
#define DMM_DISP_PENARTY_JP " ---- Running with /*color=red*/%i％/*.*/ Death penalty rate + /*color=red*/No limitter/*.*/.\n" /* Add for デスペナ表示 by NEO 2008/04/01 */
#define DMM_DISP_PENARTY_EN " ---- Running with /*color=red*/%i％/*.*/ Death penalty rate + /*color=red*/No limitter/*.*/.\n" /* Add for デスペナ表示 by NEO 2008/04/01 */
#define DMM_DISP_PENARTY ((char *)(opt_lang_en ? DMM_DISP_PENARTY_EN : DMM_DISP_PENARTY_JP))
#define DMM_DISP_PENARTY_LMT_JP " ---- Running with /*color=red*/%i％/*.*/ Death penalty rate + /*color=blue*/Limitter/*.*/.\n" /* Add for デスペナリミッタ設定 by NEO 2011/12/4 */
#define DMM_DISP_PENARTY_LMT_EN " ---- Running with /*color=red*/%i％/*.*/ Death penalty rate + /*color=blue*/Limitter/*.*/.\n" /* Add for デスペナリミッタ設定 by NEO 2011/12/4 */
#define DMM_DISP_PENARTY_LMT ((char *)(opt_lang_en ? DMM_DISP_PENARTY_LMT_EN : DMM_DISP_PENARTY_LMT_JP))
#define DMM_DISP_COUNTER_OFF_JP " ---- and Additional setup : /*color=red*/No counter/*.*/.\n" /* Add for カウンター効果設定 by NEO 2011/12/10 */
#define DMM_DISP_COUNTER_OFF_EN " ---- and Additional setup : /*color=red*/No counter/*.*/.\n" /* Add for カウンター効果設定 by NEO 2011/12/10 */
#define DMM_DISP_COUNTER_OFF ((char *)(opt_lang_en ? DMM_DISP_COUNTER_OFF_EN : DMM_DISP_COUNTER_OFF_JP))
#define DMM_DISP_COUNTER_ON_JP " ---- and Additional setup : /*color=blue*/Counter/*.*/.\n" /* Add for カウンター効果設定 by NEO 2011/12/10 */
#define DMM_DISP_COUNTER_ON_EN " ---- and Additional setup : /*color=blue*/Counter/*.*/.\n" /* Add for カウンター効果設定 by NEO 2011/12/10 */
#define DMM_DISP_COUNTER_ON ((char *)(opt_lang_en ? DMM_DISP_COUNTER_ON_EN : DMM_DISP_COUNTER_ON_JP))
#define DMM_ACCESS_JP "%dm > %name がログインした. \n"
#define DMM_ACCESS_EN "%dm > %name accessed the world. \n"
#define DMM_ACCESS ((char *)(opt_lang_en ? DMM_ACCESS_EN : DMM_ACCESS_JP))
#define DMM_OUT_JP "%dm > %name が %s へと旅立った ...\n"
#define DMM_OUT_EN "%dm > %name is transfered to ... %s \n"
#define DMM_OUT ((char *)(opt_lang_en ? DMM_OUT_EN : DMM_OUT_JP))
#define DMM_TRANS_FAIL_JP "%dm > 移動に失敗しました. \n"
#define DMM_TRANS_FAIL_EN "%dm > Transfer failed. \n"
#define DMM_TRANS_FAIL ((char *)(opt_lang_en ? DMM_TRANS_FAIL_EN : DMM_TRANS_FAIL_JP))
#define DMM_COMEIN_JP "%dm > %name がこの世界を訪れた. \n"
#define DMM_COMEIN_EN "%dm > %name is coming in this world. \n"
#define DMM_COMEIN ((char *)(opt_lang_en ? DMM_COMEIN_EN : DMM_COMEIN_JP))
#define DMM_ILLEGAL_GATE_JP "%dm > /*color=red*/%s から不正なゲート要求 ... \n"
#define DMM_ILLEGAL_GATE_EN "%dm > /*color=red*/Illegal gate request ... %s \n"
#define DMM_ILLEGAL_GATE ((char *)(opt_lang_en ? DMM_ILLEGAL_GATE_EN : DMM_ILLEGAL_GATE_JP))
#define DMM_GATE_NEW_JP "%dm > %s からゲートが開かれる ... \n"
#define DMM_GATE_NEW_EN "%dm > New gate is opening ... %s \n"
#define DMM_GATE_NEW ((char *)(opt_lang_en ? DMM_GATE_NEW_EN : DMM_GATE_NEW_JP))
#define DMM_GATE_CLOSE_JP "%dm > %s へのゲートが閉じて行く ... \n"
#define DMM_GATE_CLOSE_EN "%dm > Gate was closed ... %s \n"
#define DMM_GATE_CLOSE ((char *)(opt_lang_en ? DMM_GATE_CLOSE_EN : DMM_GATE_CLOSE_JP))
#define DMM_ILLEGAL_SHUTDOWN_JP "%dm > /*color=red*/%s から不正な強制終了要求 ... \n"
#define DMM_ILLEGAL_SHUTDOWN_EN "%dm > /*color=red*/Illegal shutdown request recept - from %s"
#define DMM_ILLEGAL_SHUTDOWN ((char *)(opt_lang_en ? DMM_ILLEGAL_SHUTDOWN_EN : DMM_ILLEGAL_SHUTDOWN_JP))
#define DMM_SHUT_VERUP_JP "God Master > Caution! Master server version is up to date. \n"
#define DMM_SHUT_VERUP_EN "God Master > Caution! Master server version is up to date. \n"
#define DMM_SHUT_VERUP ((char *)(opt_lang_en ? DMM_SHUT_VERUP_EN : DMM_SHUT_VERUP_JP))
#define DMM_SHUT_SIGTERM_JP "God Master > Emergency! Now closing server. \n"
#define DMM_SHUT_SIGTERM_EN "God Master > Emergency! Now closing server. \n"
#define DMM_SHUT_SIGTERM ((char *)(opt_lang_en ? DMM_SHUT_SIGTERM_EN : DMM_SHUT_SIGTERM_JP))
#define DMM_SHUT_SIGFPE_JP "Outer God > Emergency! Floating point exceptional error!!! \n"
#define DMM_SHUT_SIGFPE_EN "Outer God > Emergency! Floating point exceptional error!!! \n"
#define DMM_SHUT_SIGFPE ((char *)(opt_lang_en ? DMM_SHUT_SIGFPE_EN : DMM_SHUT_SIGFPE_JP))
#define DMM_SHUT_SIGBUS_JP "Outer God > Emergency! Bus error!!! \n"
#define DMM_SHUT_SIGBUS_EN "Outer God > Emergency! Bus error!!! \n"
#define DMM_SHUT_SIGBUS ((char *)(opt_lang_en ? DMM_SHUT_SIGBUS_EN : DMM_SHUT_SIGBUS_JP))
#define DMM_SHUT_SIGSEGV_JP "Outer God > Emergency! Segmentation fault!!! \n"
#define DMM_SHUT_SIGSEGV_EN "Outer God > Emergency! Segmentation fault!!! \n"
#define DMM_SHUT_SIGSEGV ((char *)(opt_lang_en ? DMM_SHUT_SIGSEGV_EN : DMM_SHUT_SIGSEGV_JP))
#define DMM_LV_UP_JP "%dm > %s はレベル /*color=teal*/%i/*color=gray*/ になった.\n" /* Add for レベルアップ表示 by NEO */
#define DMM_LV_UP_EN "%dm > %s raised the level to /*color=teal*/%i/*color=gray*/.\n" /* Add for レベルアップ表示 by NEO */
#define DMM_LV_UP ((char *)(opt_lang_en ? DMM_LV_UP_EN : DMM_LV_UP_JP))
#define DMM_SET_CG_JP "%dm > setcg コマンドが使用できるようになりました.\n     /*color=gray*/『setcg キャラグラ名』でキャラグラが変化します.\n"
#define DMM_SET_CG_EN "%dm > Command 'setcg' is available.\n     setcg (filename)  Character graphic is changed by this command.\n"
#define DMM_SET_CG ((char *)(opt_lang_en ? DMM_SET_CG_EN : DMM_SET_CG_JP))
#define DMM_LEVEL_COM_JP "%dm > level コマンドが使用できるようになりました.\n     /*color=gray*/『level』で次の総合レベルに必要なレベル（経験値）を表示します.\n"
#define DMM_LEVEL_COM_EN "%dm > Command 'level' is available.\n     You can know the levels(exp.) to be next total level.\n"
#define DMM_LEVEL_COM ((char *)(opt_lang_en ? DMM_LEVEL_COM_EN : DMM_LEVEL_COM_JP))
#define DMM_ERR_LEVEL_JP "%dm > このコマンドで必要なレベルに達していません.\n"
#define DMM_ERR_LEVEL_EN "%dm > You don't have level to use this command.\n"
#define DMM_ERR_LEVEL ((char *)(opt_lang_en ? DMM_ERR_LEVEL_EN : DMM_ERR_LEVEL_JP))
#define DMM_NEXT_LV_JP "%dm > %s は次のレベルまで /*color=teal*/%i/*color=gray*/ lv. (/*color=teal*/%i/*color=gray*/ exp.) が必要です.\n" /* Add for レベルチェック表示 by NEO 2008/04/05 */
#define DMM_NEXT_LV_EN "%dm > %s needs /*color=teal*/%i/*.*/ levels (/*color=teal*/%i/*.*/ exp.) to be next total level.\n" /* Add for レベルチェック表示 by NEO 2008/04/05 */
#define DMM_NEXT_LV ((char *)(opt_lang_en ? DMM_NEXT_LV_EN : DMM_NEXT_LV_JP))
#define DMM_LIST_BOARD_JP " ---- Board ---- \n"
#define DMM_LIST_BOARD_EN " ---- Board ---- \n"
#define DMM_LIST_BOARD ((char *)(opt_lang_en ? DMM_LIST_BOARD_EN : DMM_LIST_BOARD_JP))
#define DMM_LIST_ITEM_JP " ---- Items ---- \n"
#define DMM_LIST_ITEM_EN " ---- Items ---- \n"
#define DMM_LIST_ITEM ((char *)(opt_lang_en ? DMM_LIST_ITEM_EN : DMM_LIST_ITEM_JP))
#define DMM_GO_NO_JP "%dm > 進めません. \n"
#define DMM_GO_NO_EN "%dm > Can not go. \n"
#define DMM_GO_NO ((char *)(opt_lang_en ? DMM_GO_NO_EN : DMM_GO_NO_JP))
#define DMM_EDGE_CLIFF_JP "%dm > 崖があって進めません. \n"
#define DMM_EDGE_CLIFF_EN "%dm > A cliff blocks the way. \n"
#define DMM_EDGE_CLIFF ((char *)(opt_lang_en ? DMM_EDGE_CLIFF_EN : DMM_EDGE_CLIFF_JP))
#define DMM_EDGE_FENCE_JP "%dm > 柵があって進めません. \n"
#define DMM_EDGE_FENCE_EN "%dm > A fence blocks the way. \n"
#define DMM_EDGE_FENCE ((char *)(opt_lang_en ? DMM_EDGE_FENCE_EN : DMM_EDGE_FENCE_JP))
#define DMM_EDGE_BARRIER_JP "%dm > バリアーがあって進めません. \n"
#define DMM_EDGE_BARRIER_EN "%dm > A barrier blocks the way. \n"
#define DMM_EDGE_BARRIER ((char *)(opt_lang_en ? DMM_EDGE_BARRIER_EN : DMM_EDGE_BARRIER_JP))
#define DMM_EDGE_ONEWAY_JP "%dm > ここからは登れません. \n"
#define DMM_EDGE_ONEWAY_EN "%dm > You can not climb up here. \n"
#define DMM_EDGE_ONEWAY ((char *)(opt_lang_en ? DMM_EDGE_ONEWAY_EN : DMM_EDGE_ONEWAY_JP))
#define DMM_TRANS_SELECT_JP "%dm > 移動先を選択して下さい. \n"
#define DMM_TRANS_SELECT_EN "%dm > Input destination number. \n"
#define DMM_TRANS_SELECT ((char *)(opt_lang_en ? DMM_TRANS_SELECT_EN : DMM_TRANS_SELECT_JP))
#define DMM_CAST_STOP_JP "%dm > 詠唱を止めました. \n"
#define DMM_CAST_STOP_EN "%dm > Stop casting. \n"
#define DMM_CAST_STOP ((char *)(opt_lang_en ? DMM_CAST_STOP_EN : DMM_CAST_STOP_JP))
#define DMM_NO_NUMBER_JP "%dm > 番号ではありません. \n"
#define DMM_NO_NUMBER_EN "%dm > It is not number. \n"
#define DMM_NO_NUMBER ((char *)(opt_lang_en ? DMM_NO_NUMBER_EN : DMM_NO_NUMBER_JP))
#define DMM_GET_SELECT_JP "%dm > 拾うアイテムを選択して下さい. \n"
#define DMM_GET_SELECT_EN "%dm > Input item number to get. \n"
#define DMM_GET_SELECT ((char *)(opt_lang_en ? DMM_GET_SELECT_EN : DMM_GET_SELECT_JP))
#define DMM_GET_NO_JP "%dm > 拾えません. \n"
#define DMM_GET_NO_EN "%dm > Can not get. \n"
#define DMM_GET_NO ((char *)(opt_lang_en ? DMM_GET_NO_EN : DMM_GET_NO_JP))
#define DMM_GET_JP "%dm > %name は /*.*/%s /*color=gray*/を拾った. \n"
#define DMM_GET_EN "%dm > %name gets %s. \n"
#define DMM_GET ((char *)(opt_lang_en ? DMM_GET_EN : DMM_GET_JP))
#define DMM_READ_SELECT_JP "%dm > 読む記事を選択して下さい. \n"
#define DMM_READ_SELECT_EN "%dm > Input message number to read. \n"
#define DMM_READ_SELECT ((char *)(opt_lang_en ? DMM_READ_SELECT_EN : DMM_READ_SELECT_JP))
#define DMM_READ_JP "%dm > %name は記事を読んでいる. \n"
#define DMM_READ_EN "%dm > %name reads message. \n"
#define DMM_READ ((char *)(opt_lang_en ? DMM_READ_EN : DMM_READ_JP))
#define DMM_READ_FINISH_JP "%dm > 読み終わりました. \n"
#define DMM_READ_FINISH_EN "%dm > Reading is finished. \n"
#define DMM_READ_FINISH ((char *)(opt_lang_en ? DMM_READ_FINISH_EN : DMM_READ_FINISH_JP))
#define DMM_READ_NO_JP "%dm > 読めません. \n"
#define DMM_READ_NO_EN "%dm > Can not read. \n"
#define DMM_READ_NO ((char *)(opt_lang_en ? DMM_READ_NO_EN : DMM_READ_NO_JP))
#define DMM_READ_MORE_JP "%dm > 次の記事を読みます. '.' で中止できます. \n"
#define DMM_READ_MORE_EN "%dm > Read next message. Type '.' to cancel. \n"
#define DMM_READ_MORE ((char *)(opt_lang_en ? DMM_READ_MORE_EN : DMM_READ_MORE_JP))
#define DMM_IMAGE_SELECT_JP "%dm > 取得する画像を選択して下さい. \n"
#define DMM_IMAGE_SELECT_EN "%dm > Input image number to get. \n"
#define DMM_IMAGE_SELECT ((char *)(opt_lang_en ? DMM_IMAGE_SELECT_EN : DMM_IMAGE_SELECT_JP))
#define DMM_IMAGE_NEXT_JP "%dm > %name は画像を探しています. \n"
#define DMM_IMAGE_NEXT_EN "%dm > %name searches image. \n"
#define DMM_IMAGE_NEXT ((char *)(opt_lang_en ? DMM_IMAGE_NEXT_EN : DMM_IMAGE_NEXT_JP))
#define DMM_IMAGE_FINISH_JP "%dm > 探し終わりました. \n"
#define DMM_IMAGE_FINISH_EN "%dm > Searching image is finished. \n"
#define DMM_IMAGE_FINISH ((char *)(opt_lang_en ? DMM_IMAGE_FINISH_EN : DMM_IMAGE_FINISH_JP))
#define DMM_TITLE_SELECT_JP "%dm > 見出しにする記事を選択して下さい. \n"
#define DMM_TITLE_SELECT_EN "%dm > Input message number to set title. \n"
#define DMM_TITLE_SELECT ((char *)(opt_lang_en ? DMM_TITLE_SELECT_EN : DMM_TITLE_SELECT_JP))
#define DMM_TITLE_JP "%dm > %name は見出しを張り替えた. \n"
#define DMM_TITLE_EN "%dm > %name sets new title. \n"
#define DMM_TITLE ((char *)(opt_lang_en ? DMM_TITLE_EN : DMM_TITLE_JP))
#define DMM_NO_OWNER_JP "%dm > あなたは持ち主ではありません. \n"
#define DMM_NO_OWNER_EN "%dm > You are not owner. \n"
#define DMM_NO_OWNER ((char *)(opt_lang_en ? DMM_NO_OWNER_EN : DMM_NO_OWNER_JP))
#define DMM_TITLE_NO_JP "%dm > 見出しを変えられませんでした. \n"
#define DMM_TITLE_NO_EN "%dm > Can not set title. \n"
#define DMM_TITLE_NO ((char *)(opt_lang_en ? DMM_TITLE_NO_EN : DMM_TITLE_NO_JP))
#define DMM_ERASE_SELECT_JP "%dm > 消す記事を選択して下さい. \n"
#define DMM_ERASE_SELECT_EN "%dm > Input message number to erase. \n"
#define DMM_ERASE_SELECT ((char *)(opt_lang_en ? DMM_ERASE_SELECT_EN : DMM_ERASE_SELECT_JP))
#define DMM_ERASE_JP "%dm > %name は記事を消した. \n"
#define DMM_ERASE_EN "%dm > %name erases message. \n"
#define DMM_ERASE ((char *)(opt_lang_en ? DMM_ERASE_EN : DMM_ERASE_JP))
#define DMM_ERASE_NO_JP "%dm > 消せません. \n"
#define DMM_ERASE_NO_EN "%dm > Can not erase. \n"
#define DMM_ERASE_NO ((char *)(opt_lang_en ? DMM_ERASE_NO_EN : DMM_ERASE_NO_JP))
#define DMM_READ_STOP_JP "%dm > 読むのを止めました. \n"
#define DMM_READ_STOP_EN "%dm > Stop reading. \n"
#define DMM_READ_STOP ((char *)(opt_lang_en ? DMM_READ_STOP_EN : DMM_READ_STOP_JP))
#define DMM_IMAGE_STOP_JP "%dm > 探すのを止めました. \n"
#define DMM_IMAGE_STOP_EN "%dm > Stop searching image. \n"
#define DMM_IMAGE_STOP ((char *)(opt_lang_en ? DMM_IMAGE_STOP_EN : DMM_IMAGE_STOP_JP))
#define DMM_IMAGE_GET_JP "%dm > %name は画像を取得した. \n"
#define DMM_IMAGE_GET_EN "%dm > %name gets image. \n"
#define DMM_IMAGE_GET ((char *)(opt_lang_en ? DMM_IMAGE_GET_EN : DMM_IMAGE_GET_JP))
#define DMM_IMAGE_MORE_JP "%dm > 次の画像を探します. '.' で中止できます. \n"
#define DMM_IMAGE_MORE_EN "%dm > Search next image. Type '.' to cancel. \n"
#define DMM_IMAGE_MORE ((char *)(opt_lang_en ? DMM_IMAGE_MORE_EN : DMM_IMAGE_MORE_JP))
#define DMM_PUT_NO_JP "%dm > 置けません. \n"
#define DMM_PUT_NO_EN "%dm > Can not put. \n"
#define DMM_PUT_NO ((char *)(opt_lang_en ? DMM_PUT_NO_EN : DMM_PUT_NO_JP))
#define DMM_PUT_JP "%dm > %name は /*.*/%s /*color=gray*/を置きました. \n"
#define DMM_PUT_EN "%dm > %name puts %s. \n"
#define DMM_PUT ((char *)(opt_lang_en ? DMM_PUT_EN : DMM_PUT_JP))
#define DMM_USE_NO_CHARGE_JP "%dm > ここではチャージアイテムを使えません. \n"
#define DMM_USE_NO_CHARGE_EN "%dm > You can not use charged item here. \n"
#define DMM_USE_NO_CHARGE ((char *)(opt_lang_en ? DMM_USE_NO_CHARGE_EN : DMM_USE_NO_CHARGE_JP))
#define DMM_USE_ITEM_JP "%dm > %name は /*.*/%s /*color=gray*/を使った. \n"
#define DMM_USE_ITEM_EN "%dm > %name used %s. \n"
#define DMM_USE_ITEM ((char *)(opt_lang_en ? DMM_USE_ITEM_EN : DMM_USE_ITEM_JP))
#define DMM_DETECT_ITEM_JP "%dm > %name は /*.*/%s /*color=gray*/を鑑定した. \n"
#define DMM_DETECT_ITEM_EN "%dm > %name investigates %s. \n"
#define DMM_DETECT_ITEM ((char *)(opt_lang_en ? DMM_DETECT_ITEM_EN : DMM_DETECT_ITEM_JP))
#define DMM_ANALYZE_SPELL_JP "%dm > %name は /*.*/%s /*color=gray*/を分析した. \n"
#define DMM_ANALYZE_SPELL_EN "%dm > %name investigates %s. \n"
#define DMM_ANALYZE_SPELL ((char *)(opt_lang_en ? DMM_ANALYZE_SPELL_EN : DMM_ANALYZE_SPELL_JP))
#define DMM_WINTALK_SET_JP "%dm > 勝利の雄叫びは %s です\n"
#define DMM_WINTALK_SET_EN "%dm > Now, your win message is %s \n"
#define DMM_WINTALK_SET ((char *)(opt_lang_en ? DMM_WINTALK_SET_EN : DMM_WINTALK_SET_JP))
#define DMM_WINTALK_NO_JP "%dm > 失敗しました. \n"
#define DMM_WINTALK_NO_EN "%dm > Failed. \n"
#define DMM_WINTALK_NO ((char *)(opt_lang_en ? DMM_WINTALK_NO_EN : DMM_WINTALK_NO_JP))
#define DMM_LOSETALK_SET_JP "%dm > 断末魔は %s です\n"
#define DMM_LOSETALK_SET_EN "%dm > Now, your lose message is %s \n"
#define DMM_LOSETALK_SET ((char *)(opt_lang_en ? DMM_LOSETALK_SET_EN : DMM_LOSETALK_SET_JP))
#define DMM_LOSETALK_NO_JP "%dm > 失敗しました. \n"
#define DMM_LOSETALK_NO_EN "%dm > Failed. \n"
#define DMM_LOSETALK_NO ((char *)(opt_lang_en ? DMM_LOSETALK_NO_EN : DMM_LOSETALK_NO_JP))
#define DMM_FORGET_SPELL_JP "%dm > %name は /*.*/%s /*color=gray*/を忘れました. \n"
#define DMM_FORGET_SPELL_EN "%dm > %name forgets %s. \n"
#define DMM_FORGET_SPELL ((char *)(opt_lang_en ? DMM_FORGET_SPELL_EN : DMM_FORGET_SPELL_JP))
#define DMM_CREATE_ONLY_ONE_JP "%dm > アイテムを２つ持っていません. \n"
#define DMM_CREATE_ONLY_ONE_EN "%dm > You do not have two items. \n"
#define DMM_CREATE_ONLY_ONE ((char *)(opt_lang_en ? DMM_CREATE_ONLY_ONE_EN : DMM_CREATE_ONLY_ONE_JP))
#define DMM_CREATE_SELECT2_JP "%dm > 材料にする２つめのアイテムを選択して下さい. \n"
#define DMM_CREATE_SELECT2_EN "%dm > Input a second item number to create. \n"
#define DMM_CREATE_SELECT2 ((char *)(opt_lang_en ? DMM_CREATE_SELECT2_EN : DMM_CREATE_SELECT2_JP))
#define DMM_CREATE_STOP_JP "%dm > 合成を止めました. \n"
#define DMM_CREATE_STOP_EN "%dm > Stop create. \n"
#define DMM_CREATE_STOP ((char *)(opt_lang_en ? DMM_CREATE_STOP_EN : DMM_CREATE_STOP_JP))
#define DMM_UNRECOGNISE_NUNBER_JP "%dm > 番号が分かりません. \n"
#define DMM_UNRECOGNISE_NUNBER_EN "%dm > Unrecognised number. \n"
#define DMM_UNRECOGNISE_NUNBER ((char *)(opt_lang_en ? DMM_UNRECOGNISE_NUNBER_EN : DMM_UNRECOGNISE_NUNBER_JP))
#define DMM_CHARGESPL_STOP_JP "%dm > 魔法の封印を止めました. \n"
#define DMM_CHARGESPL_STOP_EN "%dm > Stop charge spell. \n"
#define DMM_CHARGESPL_STOP ((char *)(opt_lang_en ? DMM_CHARGESPL_STOP_EN : DMM_CHARGESPL_STOP_JP))
#define DMM_CHARGESPL_NOSPL_JP "%dm > 魔法を持っていません."
#define DMM_CHARGESPL_NOSPL_EN "%dm > You do not have any spells."
#define DMM_CHARGESPL_NOSPL ((char *)(opt_lang_en ? DMM_CHARGESPL_NOSPL_EN : DMM_CHARGESPL_NOSPL_JP))
#define DMM_CHARGESPL_SELECTSPL_JP "%dm > 封印する魔法を選択して下さい. \n"
#define DMM_CHARGESPL_SELECTSPL_EN "%dm > Input magic number to charge. \n"
#define DMM_CHARGESPL_SELECTSPL ((char *)(opt_lang_en ? DMM_CHARGESPL_SELECTSPL_EN : DMM_CHARGESPL_SELECTSPL_JP))
#define DMM_CHARGESPL_JP "%dm > %name は /*.*/%s /*color=gray*/を /*.*/%wpn /*color=gray*/に封印した. \n"
#define DMM_CHARGESPL_EN "%dm > %name charges %s to %wpn. \n"
#define DMM_CHARGESPL ((char *)(opt_lang_en ? DMM_CHARGESPL_EN : DMM_CHARGESPL_JP))
#define DMM_DUPLICATE_STOP_JP "%dm > 複製を止めました. \n"
#define DMM_DUPLICATE_STOP_EN "%dm > Stop duplicate. \n"
#define DMM_DUPLICATE_STOP ((char *)(opt_lang_en ? DMM_DUPLICATE_STOP_EN : DMM_DUPLICATE_STOP_JP))
#define DMM_DUPLICATE_JP "%dm > 複製しました. \n"
#define DMM_DUPLICATE_EN "%dm > Duplicated. \n"
#define DMM_DUPLICATE ((char *)(opt_lang_en ? DMM_DUPLICATE_EN : DMM_DUPLICATE_JP))
#define DMM_DESTROY_JP "%dm > %name は /*.*/%s /*color=gray*/を壊した. \n"
#define DMM_DESTROY_EN "%dm > %name destroys %s. \n"
#define DMM_DESTROY ((char *)(opt_lang_en ? DMM_DESTROY_EN : DMM_DESTROY_JP))
#define DMM_DESTROY_NOBREAK_JP "%dm > /*.*/%s /*color=gray*/は壊れない. \n"
#define DMM_DESTROY_NOBREAK_EN "%dm > %s resists to destory. \n"
#define DMM_DESTROY_NOBREAK ((char *)(opt_lang_en ? DMM_DESTROY_NOBREAK_EN : DMM_DESTROY_NOBREAK_JP))
#define DMM_DESTROY_STOP_JP "%dm > 壊すのを止めました. \n"
#define DMM_DESTROY_STOP_EN "%dm > Stop destroy. \n"
#define DMM_DESTROY_STOP ((char *)(opt_lang_en ? DMM_DESTROY_STOP_EN : DMM_DESTROY_STOP_JP))
#define DMM_DESTROY_HIDDEN_JP "%dm > 壊しました. \n"
#define DMM_DESTROY_HIDDEN_EN "%dm > Destoroyed. \n"
#define DMM_DESTROY_HIDDEN ((char *)(opt_lang_en ? DMM_DESTROY_HIDDEN_EN : DMM_DESTROY_HIDDEN_JP))
#define DMM_METAMORPHOSYS_JP "%dm > 完了しました. \n"
#define DMM_METAMORPHOSYS_EN "%dm > Complete. \n"
#define DMM_METAMORPHOSYS ((char *)(opt_lang_en ? DMM_METAMORPHOSYS_EN : DMM_METAMORPHOSYS_JP))
#define DMM_METAMORPHOSYS_NO_JP "%dm > 失敗しました. \n"
#define DMM_METAMORPHOSYS_NO_EN "%dm > Failed. \n"
#define DMM_METAMORPHOSYS_NO ((char *)(opt_lang_en ? DMM_METAMORPHOSYS_NO_EN : DMM_METAMORPHOSYS_NO_JP))
#define DMM_MALOR_STOP_JP "%dm > 転移を止めました. \n"
#define DMM_MALOR_STOP_EN "%dm > Stop teleport. \n"
#define DMM_MALOR_STOP ((char *)(opt_lang_en ? DMM_MALOR_STOP_EN : DMM_MALOR_STOP_JP))
#define DMM_MALOR_JP "%dm > 転移しました. \n"
#define DMM_MALOR_EN "%dm > Teleport completed. \n"
#define DMM_MALOR ((char *)(opt_lang_en ? DMM_MALOR_EN : DMM_MALOR_JP))
#define DMM_MALOR_NO_JP "%dm > 転移に失敗しました. \n"
#define DMM_MALOR_NO_EN "%dm > Teleport failed. \n"
#define DMM_MALOR_NO ((char *)(opt_lang_en ? DMM_MALOR_NO_EN : DMM_MALOR_NO_JP))
#define DMM_BAN_TIME_JP "%dm > IPアドレス[%s] は %i 分間 アクセスを禁止されました. \n"
#define DMM_BAN_TIME_EN "%dm > Address[%s] is banned within %i minuts. \n"
#define DMM_BAN_TIME ((char *)(opt_lang_en ? DMM_BAN_TIME_EN : DMM_BAN_TIME_JP))
#define DMM_BAN_JP "%dm > IPアドレス[%s] は アクセスを禁止されました. \n"
#define DMM_BAN_EN "%dm > Address[%s] is banned. \n"
#define DMM_BAN ((char *)(opt_lang_en ? DMM_BAN_EN : DMM_BAN_JP))
#define DMM_BAN_SELF_JP "%dm > /*color=red*/危険 !!/*.*/ あなた自身のアドレスが禁止されています ! \n"
#define DMM_BAN_SELF_EN "%dm > /*color=red*/Caution !!/*.*/ you banned yourself ! \n"
#define DMM_BAN_SELF ((char *)(opt_lang_en ? DMM_BAN_SELF_EN : DMM_BAN_SELF_JP))
#define DMM_BAN_ALLOW_JP "%dm > IPアドレス[%s] は アクセスを許可されました. \n"
#define DMM_BAN_ALLOW_EN "%dm > Address[%s] is allowed. \n"
#define DMM_BAN_ALLOW ((char *)(opt_lang_en ? DMM_BAN_ALLOW_EN : DMM_BAN_ALLOW_JP))
#define DMM_WRITE_STOP_JP "%dm > 書込みを止めました. \n"
#define DMM_WRITE_STOP_EN "%dm > Quit writing message. \n"
#define DMM_WRITE_STOP ((char *)(opt_lang_en ? DMM_WRITE_STOP_EN : DMM_WRITE_STOP_JP))
#define DMM_WRITE_JP "%dm > 書き終わりました. \n"
#define DMM_WRITE_EN "%dm > Writing message is finished. \n"
#define DMM_WRITE ((char *)(opt_lang_en ? DMM_WRITE_EN : DMM_WRITE_JP))
#define DMM_WRITE_FAIL_JP "%dm > 書き損じました. \n"
#define DMM_WRITE_FAIL_EN "%dm > Writing message is failed. \n"
#define DMM_WRITE_FAIL ((char *)(opt_lang_en ? DMM_WRITE_FAIL_EN : DMM_WRITE_FAIL_JP))
#define DMM_WRITE_MISS_JP "%dm > システムエラーが起きた事をマスターに知らせて下さい. \n"
#define DMM_WRITE_MISS_EN "%dm > Please tell master that system error happened. \n"
#define DMM_WRITE_MISS ((char *)(opt_lang_en ? DMM_WRITE_MISS_EN : DMM_WRITE_MISS_JP))
#define DMM_WRITE_NULL_JP "%dm > 何も書かれませんでした. \n"
#define DMM_WRITE_NULL_EN "%dm > No message is written. \n"
#define DMM_WRITE_NULL ((char *)(opt_lang_en ? DMM_WRITE_NULL_EN : DMM_WRITE_NULL_JP))
#define DMM_SEARCH_NO_JP "%dm > 見つかりませんでした. \n"
#define DMM_SEARCH_NO_EN "%dm > Can not find. \n"
#define DMM_SEARCH_NO ((char *)(opt_lang_en ? DMM_SEARCH_NO_EN : DMM_SEARCH_NO_JP))
#define DMM_CAST_NOW_JP "%dm > %s を唱えています... \n"
#define DMM_CAST_NOW_EN "%dm > %s is being cast... \n"
#define DMM_CAST_NOW ((char *)(opt_lang_en ? DMM_CAST_NOW_EN : DMM_CAST_NOW_JP))
#define DMM_UNEQUIP_WEAPON_JP "%dm > %name は /*.*/%wpn /*color=gray*/を収めました. \n"
#define DMM_UNEQUIP_WEAPON_EN "%dm > %name unequiped %wpn. \n"
#define DMM_UNEQUIP_WEAPON ((char *)(opt_lang_en ? DMM_UNEQUIP_WEAPON_EN : DMM_UNEQUIP_WEAPON_JP))
#define DMM_UNEQUIP_ARMOR_JP "%dm > %name は /*.*/%arm /*color=gray*/を脱ぎました. \n"
#define DMM_UNEQUIP_ARMOR_EN "%dm > %name unequiped %arm. \n"
#define DMM_UNEQUIP_ARMOR ((char *)(opt_lang_en ? DMM_UNEQUIP_ARMOR_EN : DMM_UNEQUIP_ARMOR_JP))
#define DMM_UNEQUIP_ACCESSORY_JP "%dm > %name は /*.*/%acc /*color=gray*/を外しました. \n"
#define DMM_UNEQUIP_ACCESSORY_EN "%dm > %name unequiped %acc. \n"
#define DMM_UNEQUIP_ACCESSORY ((char *)(opt_lang_en ? DMM_UNEQUIP_ACCESSORY_EN : DMM_UNEQUIP_ACCESSORY_JP))
#define DMM_ADDRESS_REENTER_JP " 再入力して下さい. \n"
#define DMM_ADDRESS_REENTER_EN " Please re-enter. \n"
#define DMM_ADDRESS_REENTER ((char *)(opt_lang_en ? DMM_ADDRESS_REENTER_EN : DMM_ADDRESS_REENTER_JP))
#define DMM_ADDRESS_PUBLISH_JP " 公開しますか ? (はい=y/いいえ=その他) \n"
#define DMM_ADDRESS_PUBLISH_EN " Publish this ? (y/n=any) \n"
#define DMM_ADDRESS_PUBLISH ((char *)(opt_lang_en ? DMM_ADDRESS_PUBLISH_EN : DMM_ADDRESS_PUBLISH_JP))
#define DMM_ADDRESS_TRANS_JP " サーバー移動時に転送してもよろしいですか ? (はい=y/いいえ=その他) \n"
#define DMM_ADDRESS_TRANS_EN " forward this mail address to other phi servers ? (y/n=any) \n"
#define DMM_ADDRESS_TRANS ((char *)(opt_lang_en ? DMM_ADDRESS_TRANS_EN : DMM_ADDRESS_TRANS_JP))
#define DMM_ADDRESS_JP "%dm > メールアドレスを変更しました. \n"
#define DMM_ADDRESS_EN "%dm > Mail address changed. \n"
#define DMM_ADDRESS ((char *)(opt_lang_en ? DMM_ADDRESS_EN : DMM_ADDRESS_JP))
#define DMM_RENAME_NOLONGER_JP "%dm > もっと長い名前にして下さい.\n"
#define DMM_RENAME_NOLONGER_EN "%dm > Please use longer name.\n"
#define DMM_RENAME_NOLONGER ((char *)(opt_lang_en ? DMM_RENAME_NOLONGER_EN : DMM_RENAME_NOLONGER_JP))
#define DMM_RENAME_NOSHORTER_JP "%dm > もっと短い名前にして下さい.\n"
#define DMM_RENAME_NOSHORTER_EN "%dm > Please use shorter name.\n"
#define DMM_RENAME_NOSHORTER ((char *)(opt_lang_en ? DMM_RENAME_NOSHORTER_EN : DMM_RENAME_NOSHORTER_JP))
#define DMM_RENAME_JP "%dm > 名を改めました. \n"
#define DMM_RENAME_EN "%dm > Renamed. \n"
#define DMM_RENAME ((char *)(opt_lang_en ? DMM_RENAME_EN : DMM_RENAME_JP))
#define DMM_KNUCKLE_JP "拳"
#define DMM_KNUCKLE_EN "Knuckle"
#define DMM_KNUCKLE ((char *)(opt_lang_en ? DMM_KNUCKLE_EN : DMM_KNUCKLE_JP))
#define DMM_EQUIP_NUL_JP "%dm > %name は何も装備していません.\n"
#define DMM_EQUIP_NUL_EN "%dm > %name equiped nothing.\n"
#define DMM_EQUIP_NUL ((char *)(opt_lang_en ? DMM_EQUIP_NUL_EN : DMM_EQUIP_NUL_JP))
#define DMM_EQUIP_WPN_JP "%dm > %name は /*.*/%wpn /*color=gray*/を装備した.\n"
#define DMM_EQUIP_WPN_EN "%dm > %name equiped %wpn.\n"
#define DMM_EQUIP_WPN ((char *)(opt_lang_en ? DMM_EQUIP_WPN_EN : DMM_EQUIP_WPN_JP))
#define DMM_EQUIP_NUL_ARM_JP "%dm > %name は /*.*/%arm /*color=gray*/を装備した.\n"
#define DMM_EQUIP_NUL_ARM_EN "%dm > %name equiped nothing and %arm.\n"
#define DMM_EQUIP_NUL_ARM ((char *)(opt_lang_en ? DMM_EQUIP_NUL_ARM_EN : DMM_EQUIP_NUL_ARM_JP))
#define DMM_EQUIP_WPN_ARM_JP "%dm > %name は /*.*/%wpn /*color=gray*/と /*.*/%arm /*color=gray*/を装備した.\n"
#define DMM_EQUIP_WPN_ARM_EN "%dm > %name equiped %wpn and %arm.\n"
#define DMM_EQUIP_WPN_ARM ((char *)(opt_lang_en ? DMM_EQUIP_WPN_ARM_EN : DMM_EQUIP_WPN_ARM_JP))
#define DMM_EQUIP_NUL_ACC_JP "%dm > %name は /*.*/%acc /*color=gray*/を装備した.\n"
#define DMM_EQUIP_NUL_ACC_EN "%dm > %name equiped nothing and %acc.\n"
#define DMM_EQUIP_NUL_ACC ((char *)(opt_lang_en ? DMM_EQUIP_NUL_ACC_EN : DMM_EQUIP_NUL_ACC_JP))
#define DMM_EQUIP_WPN_ACC_JP "%dm > %name は /*.*/%wpn /*color=gray*/と /*.*/%acc /*color=gray*/を装備した.\n"
#define DMM_EQUIP_WPN_ACC_EN "%dm > %name equiped %wpn and %acc.\n"
#define DMM_EQUIP_WPN_ACC ((char *)(opt_lang_en ? DMM_EQUIP_WPN_ACC_EN : DMM_EQUIP_WPN_ACC_JP))
#define DMM_EQUIP_NUL_ARM_ACC_JP "%dm > %name は /*.*/%arm /*color=gray*/と /*.*/%acc /*color=gray*/を装備した.\n"
#define DMM_EQUIP_NUL_ARM_ACC_EN "%dm > %name equiped nothing, %arm and %acc.\n"
#define DMM_EQUIP_NUL_ARM_ACC ((char *)(opt_lang_en ? DMM_EQUIP_NUL_ARM_ACC_EN : DMM_EQUIP_NUL_ARM_ACC_JP))
#define DMM_EQUIP_WPN_ARM_ACC_JP "%dm > %name は /*.*/%wpn/*color=gray*/, /*.*/%arm /*color=gray*/と /*.*/%acc /*color=gray*/を装備した.\n"
#define DMM_EQUIP_WPN_ARM_ACC_EN "%dm > %name equiped %wpn, %arm and %acc.\n"
#define DMM_EQUIP_WPN_ARM_ACC ((char *)(opt_lang_en ? DMM_EQUIP_WPN_ARM_ACC_EN : DMM_EQUIP_WPN_ARM_ACC_JP))
#define DMM_EXIT_BAD_CONDITION_JP "%dm > 通常の状態ではありません. \n"
#define DMM_EXIT_BAD_CONDITION_EN "%dm > Your condition is not normal. \n"
#define DMM_EXIT_BAD_CONDITION ((char *)(opt_lang_en ? DMM_EXIT_BAD_CONDITION_EN : DMM_EXIT_BAD_CONDITION_JP))
#define DMM_EXIT_CHARGING_JP "%dm > まだアイテムをチャージ中です. \n"
#define DMM_EXIT_CHARGING_EN "%dm > You have some items charging now. \n"
#define DMM_EXIT_CHARGING ((char *)(opt_lang_en ? DMM_EXIT_CHARGING_EN : DMM_EXIT_CHARGING_JP))
#define DMM_EXIT_JP "%dm > %name はログアウトした. \n"
#define DMM_EXIT_EN "%dm > %name left the world. \n"
#define DMM_EXIT ((char *)(opt_lang_en ? DMM_EXIT_EN : DMM_EXIT_JP))
#define DMM_CG_CHANGE_JP "%dm > キャラグラが %s に変更されました.\n"
#define DMM_CG_CHANGE_EN "%dm > Your character's graphic was changed to %s.\n"
#define DMM_CG_CHANGE ((char *)(opt_lang_en ? DMM_CG_CHANGE_EN : DMM_CG_CHANGE_JP))
#define DMM_CG_ERR_NOUSE_JP "%dm > そのキャラグラは設定できません.\n"
#define DMM_CG_ERR_NOUSE_EN "%dm > You requested bad name of character's graphic.\n"
#define DMM_CG_ERR_NOUSE ((char *)(opt_lang_en ? DMM_CG_ERR_NOUSE_EN : DMM_CG_ERR_NOUSE_JP))
#define DMM_CG_ERR_LONG_JP "%dm > ファイル名が長すぎます.\n"
#define DMM_CG_ERR_LONG_EN "%dm > It's too long to set the name of character's graphic.\n"
#define DMM_CG_ERR_LONG ((char *)(opt_lang_en ? DMM_CG_ERR_LONG_EN : DMM_CG_ERR_LONG_JP))
#define DMM_MAIL_LONG_JP "%dm > メッセージが長すぎます. \n"
#define DMM_MAIL_LONG_EN "%dm > Your message is too long. \n"
#define DMM_MAIL_LONG ((char *)(opt_lang_en ? DMM_MAIL_LONG_EN : DMM_MAIL_LONG_JP))
#define DMM_MAIL_WRONG_JP "%dm > メールの書式が間違っています. \n"
#define DMM_MAIL_WRONG_EN "%dm > The format of 'sendmail' is wrong. \n"
#define DMM_MAIL_WRONG ((char *)(opt_lang_en ? DMM_MAIL_WRONG_EN : DMM_MAIL_WRONG_JP))
#define DMM_MAIL_WRITE_JP "%s さんの伝言%s 「%s」\n"
#define DMM_MAIL_WRITE_EN "Message from %s%s :%s\n"
#define DMM_MAIL_WRITE ((char *)(opt_lang_en ? DMM_MAIL_WRITE_EN : DMM_MAIL_WRITE_JP))
#define DMM_MAIL_SEND_JP "%dm > %s さんへのメールをお預かりしました. \n"
#define DMM_MAIL_SEND_EN "%dm > It succeeded in sending your message to %s. \n"
#define DMM_MAIL_SEND ((char *)(opt_lang_en ? DMM_MAIL_SEND_EN : DMM_MAIL_SEND_JP))
#define DMM_MAIL_NULL_JP "%dm > メールを書き損じました. \n"
#define DMM_MAIL_NULL_EN "%dm > It failed to write your message. \n"
#define DMM_MAIL_NULL ((char *)(opt_lang_en ? DMM_MAIL_NULL_EN : DMM_MAIL_NULL_JP))
#define DMM_MAIL_NO_JP "%dm > %name さん宛のメールはありませんでした. \n"
#define DMM_MAIL_NO_EN "%dm > There was no message to %name. \n"
#define DMM_MAIL_NO ((char *)(opt_lang_en ? DMM_MAIL_NO_EN : DMM_MAIL_NO_JP))
#define DMM_MAIL_LIST_JP "%dm > %name さん宛のメール一覧を表示(delmailで全消去).\n"
#define DMM_MAIL_LIST_EN "%dm > The message list to %name (Command to delete all is 'delmail').\n"
#define DMM_MAIL_LIST ((char *)(opt_lang_en ? DMM_MAIL_LIST_EN : DMM_MAIL_LIST_JP))
#define DMM_MAIL_DEL_JP "%dm > メールを全て消去しました. \n"
#define DMM_MAIL_DEL_EN "%dm > All message was deleted. \n"
#define DMM_MAIL_DEL ((char *)(opt_lang_en ? DMM_MAIL_DEL_EN : DMM_MAIL_DEL_JP))
#define DMM_MAIL_CHECK_JP "[お知らせ] あなた宛に %i 件のメールがあります(readmailで表示).\n"
#define DMM_MAIL_CHECK_EN "[Attention] You got %i message.(Command to read is 'readmail').\n"
#define DMM_MAIL_CHECK ((char *)(opt_lang_en ? DMM_MAIL_CHECK_EN : DMM_MAIL_CHECK_JP))
#define DMM_CHECK_NAME_JP " ■/*color=+mp*/名  前/*.*/  『 %name 』\n"
#define DMM_CHECK_NAME_EN " <> /*color=+mp*/Name/*.*/  [ %name ]\n"
#define DMM_CHECK_NAME ((char *)(opt_lang_en ? DMM_CHECK_NAME_EN : DMM_CHECK_NAME_JP))
#define DMM_CHECK_HPMP_JP "   《/*color=cyan*/体  力/*.*/》 /*color=+hp*/%Hp/*.*/ / %Maxhp    《/*color=cyan*/精神力/*.*/》 /*color=+mp*/%Mp/*.*/ / %Maxmp \n"
#define DMM_CHECK_HPMP_EN "   </*color=cyan*/  H  p  /*.*/> /*color=+hp*/%Hp/*.*/ / %Maxhp    </*color=cyan*/  M  p  /*.*/> /*color=+mp*/%Mp/*.*/ / %Maxmp \n"
#define DMM_CHECK_HPMP ((char *)(opt_lang_en ? DMM_CHECK_HPMP_EN : DMM_CHECK_HPMP_JP))
#define DMM_CHECK_EXPGP_JP "   《/*color=cyan*/経験値/*.*/》 %exp       《/*color=cyan*/所持金/*.*/》 %gp %cir\n"
#define DMM_CHECK_EXPGP_EN "   </*color=cyan*/  Exp.  /*.*/> %exp       </*color=cyan*/  Money /*.*/> %gp %cir\n"
#define DMM_CHECK_EXPGP ((char *)(opt_lang_en ? DMM_CHECK_EXPGP_EN : DMM_CHECK_EXPGP_JP))
#define DMM_CHECK_HLAND_JP "   《/*color=cyan*/生誕地/*.*/》 %s\n" /*  出身地表示 by NEO 20111112 */
#define DMM_CHECK_HLAND_EN "   </*color=cyan*/Homeland/*.*/> %s\n" /*  出身地表示 by NEO 20111112 */
#define DMM_CHECK_HLAND ((char *)(opt_lang_en ? DMM_CHECK_HLAND_EN : DMM_CHECK_HLAND_JP))
#define DMM_CHECK_LAND_JP "   《/*color=cyan*/世  界/*.*/》 %land\n"
#define DMM_CHECK_LAND_EN "   </*color=cyan*/  Land  /*.*/> %land\n"
#define DMM_CHECK_LAND ((char *)(opt_lang_en ? DMM_CHECK_LAND_EN : DMM_CHECK_LAND_JP))
#define DMM_CHECK_AREA_JP "   《/*color=cyan*/地  域/*.*/》 %area\n"
#define DMM_CHECK_AREA_EN "   </*color=cyan*/  Area  /*.*/> %area\n"
#define DMM_CHECK_AREA ((char *)(opt_lang_en ? DMM_CHECK_AREA_EN : DMM_CHECK_AREA_JP))
#define DMM_CHECK_LV_JP " ▼/*color=+mp*/レベル/*.*/ \n"
#define DMM_CHECK_LV_EN " <> /*color=+mp*/Levels/*.*/ \n"
#define DMM_CHECK_LV ((char *)(opt_lang_en ? DMM_CHECK_LV_EN : DMM_CHECK_LV_JP))
#define DMM_TOTAL_LV_JP "   《/*color=+hp*/総  合/*.*/》  %3i \n" /* トータルレベル表示 by NEO 20050302 */
#define DMM_TOTAL_LV_EN "   =/*color=+hp*/Total Lv/*.*/   %3i \n" /* トータルレベル表示 by NEO 20050302 */
#define DMM_TOTAL_LV ((char *)(opt_lang_en ? DMM_TOTAL_LV_EN : DMM_TOTAL_LV_JP))
#define DMM_CHECK_FLVWLV_JP "   《/*color=cyan*/攻撃力/*.*/》 %flv    《/*color=cyan*/魔　力/*.*/》 %wlv \n"
#define DMM_CHECK_FLVWLV_EN "   =/*color=cyan*/Fighter /*.*/  %flv     =/*color=cyan*/Wizard  /*.*/  %wlv \n"
#define DMM_CHECK_FLVWLV ((char *)(opt_lang_en ? DMM_CHECK_FLVWLV_EN : DMM_CHECK_FLVWLV_JP))
#define DMM_CHECK_MLVCLV_JP "   《/*color=cyan*/鑑定力/*.*/》 %mlv    《/*color=cyan*/創造力/*.*/》 %clv \n"
#define DMM_CHECK_MLVCLV_EN "   =/*color=cyan*/Merchant/*.*/  %mlv     =/*color=cyan*/Creater /*.*/  %clv \n"
#define DMM_CHECK_MLVCLV ((char *)(opt_lang_en ? DMM_CHECK_MLVCLV_EN : DMM_CHECK_MLVCLV_JP))
#define DMM_CHECK_ITEMS_JP " ▼/*color=+mp*/持ち物/*.*/ \n"
#define DMM_CHECK_ITEMS_EN " <> /*color=+mp*/Items/*.*/ \n"
#define DMM_CHECK_ITEMS ((char *)(opt_lang_en ? DMM_CHECK_ITEMS_EN : DMM_CHECK_ITEMS_JP))
#define DMM_CHECK_ACCESS_JP "現在の接続者数 >> %d 名\n" /* add for 接続者数表示　20060107 by NEO */
#define DMM_CHECK_ACCESS_EN "Count of access >> %d player(s)\n" /* add for 接続者数表示　20060107 by NEO */
#define DMM_CHECK_ACCESS ((char *)(opt_lang_en ? DMM_CHECK_ACCESS_EN : DMM_CHECK_ACCESS_JP))
#define DMM_CHECK_DPB_JP "%dm > 初心者の加護は %i (0 = OFF, 1 = ON) です.\n" /* add for dmsetupcheckコマンド 2011/12/6 by NEO */
#define DMM_CHECK_DPB_EN "%dm > Beginners' protection is %d (0 = OFF, 1 = ON ).\n" /* add for dmsetupcheckコマンド 2011/12/6 by NEO */
#define DMM_CHECK_DPB ((char *)(opt_lang_en ? DMM_CHECK_DPB_EN : DMM_CHECK_DPB_JP))
#define DMM_CHECK_CEN_JP "%dm > カウンター効果は OFF です.\n" /* add for カウンター効果OFF 2011/12/10 by NEO */
#define DMM_CHECK_CEN_EN "%dm > Counter effect is not used.\n" /* add for カウンター効果OFF 2011/12/10 by NEO */
#define DMM_CHECK_CEN ((char *)(opt_lang_en ? DMM_CHECK_CEN_EN : DMM_CHECK_CEN_JP))
#define DMM_CHECK_CE_JP "%dm > カウンター効果は 1 / %i です.\n" /* add for dmsetupcheckコマンド 2011/12/6 by NEO */
#define DMM_CHECK_CE_EN "%dm > Counter effect is 1 / %d .\n" /* add for dmsetupcheckコマンド 2011/12/6 by NEO */
#define DMM_CHECK_CE ((char *)(opt_lang_en ? DMM_CHECK_CE_EN : DMM_CHECK_CE_JP))
#define DMM_CHECK_AE_JP "%dm > 攻撃効果設定は %i (0 = OFF, 1 = 5倍差設定, 2 = 9倍差設定) です.\n" /* add for dmsetupcheckコマンド 2011/12/6 by NEO */
#define DMM_CHECK_AE_EN "%dm > Attack effect is %d (0 = OFF, 1 = 5 times, 2 = 9 times).\n" /* add for dmsetupcheckコマンド 2011/12/6 by NEO */
#define DMM_CHECK_AE ((char *)(opt_lang_en ? DMM_CHECK_AE_EN : DMM_CHECK_AE_JP))
#define DMM_CHECK_ABS_JP "%dm > 斧＆ブレード補正は %i (0 = OFF, 1 = ON) です.\n" /* add for dmsetupcheckコマンド 2011/12/8 by NEO */
#define DMM_CHECK_ABS_EN "%dm > Compensation of axe and blade are %i (0 = OFF, 1 = ON).\n" /* add for dmsetupcheckコマンド 2011/12/8 by NEO */
#define DMM_CHECK_ABS ((char *)(opt_lang_en ? DMM_CHECK_ABS_EN : DMM_CHECK_ABS_JP))
#define DMM_SENDBOARD_NO_JP "%dm > マッププロトコルに看板情報は含まれません. \n"
#define DMM_SENDBOARD_NO_EN "%dm > Map protocol do not include board info. \n"
#define DMM_SENDBOARD_NO ((char *)(opt_lang_en ? DMM_SENDBOARD_NO_EN : DMM_SENDBOARD_NO_JP))
#define DMM_SENDBOARD_JP "%dm > マッププロトコルに看板情報を含みます. \n"
#define DMM_SENDBOARD_EN "%dm > Map protocol include board info. \n"
#define DMM_SENDBOARD ((char *)(opt_lang_en ? DMM_SENDBOARD_EN : DMM_SENDBOARD_JP))
#define DMM_BOARD_NO_JP "%dm > 看板を無視します. \n"
#define DMM_BOARD_NO_EN "%dm > Ignore bulletin boards. \n"
#define DMM_BOARD_NO ((char *)(opt_lang_en ? DMM_BOARD_NO_EN : DMM_BOARD_NO_JP))
#define DMM_BOARD_JP "%dm > 看板に注意を払います. \n"
#define DMM_BOARD_EN "%dm > Pay attention to bulletin boards. \n"
#define DMM_BOARD ((char *)(opt_lang_en ? DMM_BOARD_EN : DMM_BOARD_JP))
#define DMM_FLOORITEM_NO_JP "%dm > 足元のアイテムを無視します. \n"
#define DMM_FLOORITEM_NO_EN "%dm > Ignore items on floor. \n"
#define DMM_FLOORITEM_NO ((char *)(opt_lang_en ? DMM_FLOORITEM_NO_EN : DMM_FLOORITEM_NO_JP))
#define DMM_FLOORITEM_JP "%dm > 足元のアイテムに注意を払います. \n"
#define DMM_FLOORITEM_EN "%dm > Pay attention to items on floor. \n"
#define DMM_FLOORITEM ((char *)(opt_lang_en ? DMM_FLOORITEM_EN : DMM_FLOORITEM_JP))
#define DMM_CHAT_NO_JP "%dm > アクティブモードに切替えます. \n"
#define DMM_CHAT_NO_EN "%dm > Change to active mode. \n"
#define DMM_CHAT_NO ((char *)(opt_lang_en ? DMM_CHAT_NO_EN : DMM_CHAT_NO_JP))
#define DMM_CHAT_JP "%dm > チャットモードに切替えます. \n"
#define DMM_CHAT_EN "%dm > Change to chat mode. \n"
#define DMM_CHAT ((char *)(opt_lang_en ? DMM_CHAT_EN : DMM_CHAT_JP))
#define DMM_MAIL_JP "%dm > Phiメールは廃止されました. \n"
#define DMM_MAIL_EN "%dm > phi mail is deleted. \n"
#define DMM_MAIL ((char *)(opt_lang_en ? DMM_MAIL_EN : DMM_MAIL_JP))
#define DMM_SPELLS_SPELL_JP " /*color=+mp*/Spells/*.*/ : \n"
#define DMM_SPELLS_SPELL_EN " /*color=+mp*/Spells/*.*/ : \n"
#define DMM_SPELLS_SPELL ((char *)(opt_lang_en ? DMM_SPELLS_SPELL_EN : DMM_SPELLS_SPELL_JP))
#define DMM_ADDRESS_PRINT_JP "%dm > 今のメールアドレスは %s です"
#define DMM_ADDRESS_PRINT_EN "%dm > Now your mail address is : %s"
#define DMM_ADDRESS_PRINT ((char *)(opt_lang_en ? DMM_ADDRESS_PRINT_EN : DMM_ADDRESS_PRINT_JP))
#define DMM_ADDRESS_INPUT_JP "%dm > 新しいアドレスを入力して下さい. \n"
#define DMM_ADDRESS_INPUT_EN "%dm > Input newer one. \n"
#define DMM_ADDRESS_INPUT ((char *)(opt_lang_en ? DMM_ADDRESS_INPUT_EN : DMM_ADDRESS_INPUT_JP))
#define DMM_RENAME_INPUT_JP "%dm > 新しい名前を入力して下さい. \n"
#define DMM_RENAME_INPUT_EN "%dm > Input new name. \n"
#define DMM_RENAME_INPUT ((char *)(opt_lang_en ? DMM_RENAME_INPUT_EN : DMM_RENAME_INPUT_JP))
#define DMM_MOVE_NO_JP "%dm > 動けません. \n"
#define DMM_MOVE_NO_EN "%dm > You can not move. \n"
#define DMM_MOVE_NO ((char *)(opt_lang_en ? DMM_MOVE_NO_EN : DMM_MOVE_NO_JP))
#define DMM_TURN_BAD_JP "%dm > どっちへ? 'turn \?\?\?\?' と入力して下さい. \n"
#define DMM_TURN_BAD_EN "%dm > Which direction? Type 'turn \?\?\?\?'. \n"
#define DMM_TURN_BAD ((char *)(opt_lang_en ? DMM_TURN_BAD_EN : DMM_TURN_BAD_JP))
#define DMM_PAY_NO_JP "%dm > 払えません. \n"
#define DMM_PAY_NO_EN "%dm > Can not pay. \n"
#define DMM_PAY_NO ((char *)(opt_lang_en ? DMM_PAY_NO_EN : DMM_PAY_NO_JP))
#define DMM_PAY_NO_WITH_TAX_JP "%dm > 税込みで払えません. \n"
#define DMM_PAY_NO_WITH_TAX_EN "%dm > Can not pay with tax. \n"
#define DMM_PAY_NO_WITH_TAX ((char *)(opt_lang_en ? DMM_PAY_NO_WITH_TAX_EN : DMM_PAY_NO_WITH_TAX_JP))
#define DMM_PAY_NOBODY_JP "%dm > 払う相手がいません. \n"
#define DMM_PAY_NOBODY_EN "%dm > Here is no one to pay. \n"
#define DMM_PAY_NOBODY ((char *)(opt_lang_en ? DMM_PAY_NOBODY_EN : DMM_PAY_NOBODY_JP))
#define DMM_PAY_MANY_JP "%dm > 相手が多すぎます. \n"
#define DMM_PAY_MANY_EN "%dm > Here is too many ones to pay. \n"
#define DMM_PAY_MANY ((char *)(opt_lang_en ? DMM_PAY_MANY_EN : DMM_PAY_MANY_JP))
#define DMM_PAY_JP "%dm > %name は %vsname に %i %cir 払いました. \n"
#define DMM_PAY_EN "%dm > %name paid %vsname %i %cir. \n"
#define DMM_PAY ((char *)(opt_lang_en ? DMM_PAY_EN : DMM_PAY_JP))
#define DMM_PAY_BAD_JP "%dm > いくら? 'pay \?\?\?\?' と入力して下さい. \n"
#define DMM_PAY_BAD_EN "%dm > How much? Type 'pay \?\?\?\?'. \n"
#define DMM_PAY_BAD ((char *)(opt_lang_en ? DMM_PAY_BAD_EN : DMM_PAY_BAD_JP))
#define DMM_NO_BOARD_JP "%dm > 看板がありません. \n"
#define DMM_NO_BOARD_EN "%dm > Here is no board. \n"
#define DMM_NO_BOARD ((char *)(opt_lang_en ? DMM_NO_BOARD_EN : DMM_NO_BOARD_JP))
#define DMM_WRITE_NO_JP "%dm > ここでは書けません. \n"
#define DMM_WRITE_NO_EN "%dm > Can not write here. \n"
#define DMM_WRITE_NO ((char *)(opt_lang_en ? DMM_WRITE_NO_EN : DMM_WRITE_NO_JP))
#define DMM_WRITE_OTHER_JP "%dm > %name は記事を書いています. \n"
#define DMM_WRITE_OTHER_EN "%dm > %name is writing message. \n"
#define DMM_WRITE_OTHER ((char *)(opt_lang_en ? DMM_WRITE_OTHER_EN : DMM_WRITE_OTHER_JP))
#define DMM_WRITE_START_JP "%dm > 記事を書きます. '.' だけで終了, '.!' で中止します. \n"
#define DMM_WRITE_START_EN "%dm > Start writing message on board. Type '.' to finish, or '.!' to cancel. \n"
#define DMM_WRITE_START ((char *)(opt_lang_en ? DMM_WRITE_START_EN : DMM_WRITE_START_JP))
#define DMM_ERASE_ALL_JP "%dm > %name は看板を抜きました. \n"
#define DMM_ERASE_ALL_EN "%dm > %name removes board. \n"
#define DMM_ERASE_ALL ((char *)(opt_lang_en ? DMM_ERASE_ALL_EN : DMM_ERASE_ALL_JP))
#define DMM_NO_MESSAGE_JP "%dm > 看板には記事がありません. \n"
#define DMM_NO_MESSAGE_EN "%dm > Board has no messages. \n"
#define DMM_NO_MESSAGE ((char *)(opt_lang_en ? DMM_NO_MESSAGE_EN : DMM_NO_MESSAGE_JP))
#define DMM_GET_BAD_JP "%dm > そんなアイテムはありません. \n"
#define DMM_GET_BAD_EN "%dm > Can not get such a thing. \n"
#define DMM_GET_BAD ((char *)(opt_lang_en ? DMM_GET_BAD_EN : DMM_GET_BAD_JP))
#define DMM_NO_ITEM_HERE_JP "%dm > アイテムがありません. \n"
#define DMM_NO_ITEM_HERE_EN "%dm > Here is no item. \n"
#define DMM_NO_ITEM_HERE ((char *)(opt_lang_en ? DMM_NO_ITEM_HERE_EN : DMM_NO_ITEM_HERE_JP))
#define DMM_NO_ITEM_INVESTORY_JP "%dm > アイテムを持っていません. \n"
#define DMM_NO_ITEM_INVESTORY_EN "%dm > You do not have any items. \n"
#define DMM_NO_ITEM_INVESTORY ((char *)(opt_lang_en ? DMM_NO_ITEM_INVESTORY_EN : DMM_NO_ITEM_INVESTORY_JP))
#define DMM_PUT_BAD_JP "%dm > そんなアイテムは持っていません. \n"
#define DMM_PUT_BAD_EN "%dm > You do not have such a thing. \n"
#define DMM_PUT_BAD ((char *)(opt_lang_en ? DMM_PUT_BAD_EN : DMM_PUT_BAD_JP))
#define DMM_PUT_SELECT_JP "%dm > 置くアイテムを選択して下さい. \n"
#define DMM_PUT_SELECT_EN "%dm > Input item number to put. \n"
#define DMM_PUT_SELECT ((char *)(opt_lang_en ? DMM_PUT_SELECT_EN : DMM_PUT_SELECT_JP))
#define DMM_USE_SELECT_JP "%dm > 使うアイテムを選択して下さい. \n"
#define DMM_USE_SELECT_EN "%dm > Input item number to use. \n"
#define DMM_USE_SELECT ((char *)(opt_lang_en ? DMM_USE_SELECT_EN : DMM_USE_SELECT_JP))
#define DMM_EQUIP_JP "%dm > %name は /*.*/%s /*color=gray*/を装備した. \n"
#define DMM_EQUIP_EN "%dm > %name equip %s. \n"
#define DMM_EQUIP ((char *)(opt_lang_en ? DMM_EQUIP_EN : DMM_EQUIP_JP))
#define DMM_EQUIP_NO_JP "%dm > 装備できません. \n"
#define DMM_EQUIP_NO_EN "%dm > Can not equip. \n"
#define DMM_EQUIP_NO ((char *)(opt_lang_en ? DMM_EQUIP_NO_EN : DMM_EQUIP_NO_JP))
#define DMM_UNEQUIP_NO_JP "%dm > 装備を外せません.\n"
#define DMM_UNEQUIP_NO_EN "%dm > Can not unequip.\n"
#define DMM_UNEQUIP_NO ((char *)(opt_lang_en ? DMM_UNEQUIP_NO_EN : DMM_UNEQUIP_NO_JP))
#define DMM_UNEQUIP_SELECT_JP "%dm > 外す装備を選択して下さい. \n"
#define DMM_UNEQUIP_SELECT_EN "%dm > Input item number to unequip. \n"
#define DMM_UNEQUIP_SELECT ((char *)(opt_lang_en ? DMM_UNEQUIP_SELECT_EN : DMM_UNEQUIP_SELECT_JP))
#define DMM_SORT_JP "%dm > %name はアイテムを整理した. \n"
#define DMM_SORT_EN "%dm > %name sorted items. \n"
#define DMM_SORT ((char *)(opt_lang_en ? DMM_SORT_EN : DMM_SORT_JP))
#define DMM_CAST_NO_REFREX_JP "%dm > 絶対魔法防御を張っていると詠唱できない! \n"
#define DMM_CAST_NO_REFREX_EN "%dm > You can not cast spell now! \n"
#define DMM_CAST_NO_REFREX ((char *)(opt_lang_en ? DMM_CAST_NO_REFREX_EN : DMM_CAST_NO_REFREX_JP))
#define DMM_CAST_SPECIAL_JP "%dm > %name は力を集中している... \n"
#define DMM_CAST_SPECIAL_EN "%dm > %name is concentrating the power... \n"
#define DMM_CAST_SPECIAL ((char *)(opt_lang_en ? DMM_CAST_SPECIAL_EN : DMM_CAST_SPECIAL_JP))
#define DMM_CAST_JP "%dm > %name は魔法を唱えている... \n"
#define DMM_CAST_EN "%dm > %name is casting spell... \n"
#define DMM_CAST ((char *)(opt_lang_en ? DMM_CAST_EN : DMM_CAST_JP))
#define DMM_CAST_SELECT_JP "%dm > 魔法を選択するか呪文を入力して下さい. \n"
#define DMM_CAST_SELECT_EN "%dm > Input magic number or spell. \n"
#define DMM_CAST_SELECT ((char *)(opt_lang_en ? DMM_CAST_SELECT_EN : DMM_CAST_SELECT_JP))
#define DMM_CAST_SPELL_JP "%dm > 呪文を入力して下さい.\n"
#define DMM_CAST_SPELL_EN "%dm > Input spell.\n"
#define DMM_CAST_SPELL ((char *)(opt_lang_en ? DMM_CAST_SPELL_EN : DMM_CAST_SPELL_JP))
#define DMM_ATTACK_NO_JP "%dm > ここでは武器を使えない. \n"
#define DMM_ATTACK_NO_EN "%dm > You can not use weapon here. \n"
#define DMM_ATTACK_NO ((char *)(opt_lang_en ? DMM_ATTACK_NO_EN : DMM_ATTACK_NO_JP))
#define DMM_ACTION_JP "/*act*/%dm > %name %s"
#define DMM_ACTION_EN "/*act*/%dm > %name %s"
#define DMM_ACTION ((char *)(opt_lang_en ? DMM_ACTION_EN : DMM_ACTION_JP))
#define DMM_FACTION_JP "/*act*/%dm > %s" /* for fakeaction added by NEO 20060408 */
#define DMM_FACTION_EN "/*act*/%dm > %s" /* for fakeaction added by NEO 20060408 */
#define DMM_FACTION ((char *)(opt_lang_en ? DMM_FACTION_EN : DMM_FACTION_JP))
#define DMM_PRIV_JP "%dm > %vsname へメッセージを送りました.\n"
#define DMM_PRIV_EN "%dm > Your message sent to %vsname.\n"
#define DMM_PRIV ((char *)(opt_lang_en ? DMM_PRIV_EN : DMM_PRIV_JP))
#define DMM_PRIV_BAD_JP "%dm > そんなプレイヤーはいません. \n"
#define DMM_PRIV_BAD_EN "%dm > No such player. \n"
#define DMM_PRIV_BAD ((char *)(opt_lang_en ? DMM_PRIV_BAD_EN : DMM_PRIV_BAD_JP))
#define DMM_PRIV_NO_MESSAGE_JP "%dm > メッセージがありません. 'priv No./Name Message' と入力して下さい\n"
#define DMM_PRIV_NO_MESSAGE_EN "%dm > No contain message. Type 'priv No./Name Message' \n"
#define DMM_PRIV_NO_MESSAGE ((char *)(opt_lang_en ? DMM_PRIV_NO_MESSAGE_EN : DMM_PRIV_NO_MESSAGE_JP))
#define DMM_NEWUSER_BAD_CODE_JP "%dm > 半角カナ・漢字は使えません.\n"
#define DMM_NEWUSER_BAD_CODE_EN "%dm > Can not use kana and/or kanji characters.\n"
#define DMM_NEWUSER_BAD_CODE ((char *)(opt_lang_en ? DMM_NEWUSER_BAD_CODE_EN : DMM_NEWUSER_BAD_CODE_JP))
#define DMM_NEWUSER_NOSTART1_JP "%dm > キャラクター登録が完了しました.\n"
#define DMM_NEWUSER_NOSTART1_EN "%dm > Your acount has completeley setuped.\n"
#define DMM_NEWUSER_NOSTART1 ((char *)(opt_lang_en ? DMM_NEWUSER_NOSTART1_EN : DMM_NEWUSER_NOSTART1_JP))
#define DMM_NEWUSER_NOSTART2_JP "%dm > しかし, あなたのクライアントは自動スタートに対応していません.\n"
#define DMM_NEWUSER_NOSTART2_EN "%dm > But, your client does not support auto start.\n"
#define DMM_NEWUSER_NOSTART2 ((char *)(opt_lang_en ? DMM_NEWUSER_NOSTART2_EN : DMM_NEWUSER_NOSTART2_JP))
#define DMM_NEWUSER_NOSTART3_JP "%dm > クライアントのマニュアルを熟読し .phirc ファイルのセットアップを行って下さい.\n"
#define DMM_NEWUSER_NOSTART3_EN "%dm > Please read your client manual and setup .phirc file.\n"
#define DMM_NEWUSER_NOSTART3 ((char *)(opt_lang_en ? DMM_NEWUSER_NOSTART3_EN : DMM_NEWUSER_NOSTART3_JP))
#define DMM_NEWUSER_NOSTART4_JP "%dm > 設定後 クライアントを再スタートして下さい.\n"
#define DMM_NEWUSER_NOSTART4_EN "%dm > And then restart your client again.\n"
#define DMM_NEWUSER_NOSTART4 ((char *)(opt_lang_en ? DMM_NEWUSER_NOSTART4_EN : DMM_NEWUSER_NOSTART4_JP))
#define DMM_SEEYOU_JP "  また会いましょう.  \n"
#define DMM_SEEYOU_EN "  See you next time.  \n"
#define DMM_SEEYOU ((char *)(opt_lang_en ? DMM_SEEYOU_EN : DMM_SEEYOU_JP))
#define DMM_ACCESS_NEW_JP "%dm > %name がこの世界に生まれた. \n"
#define DMM_ACCESS_NEW_EN "%dm > %name accessed the world at first. \n"
#define DMM_ACCESS_NEW ((char *)(opt_lang_en ? DMM_ACCESS_NEW_EN : DMM_ACCESS_NEW_JP))
#define DMM_EXIT_WITH_ERR_JP "%dm > %name はログアウトした. (%s) \n"
#define DMM_EXIT_WITH_ERR_EN "%dm > %name left the world. (%s) \n"
#define DMM_EXIT_WITH_ERR ((char *)(opt_lang_en ? DMM_EXIT_WITH_ERR_EN : DMM_EXIT_WITH_ERR_JP))
#define DMM_DESTRUCT_MONEY_JP "%dm > %name は %i %cir を壊した. \n"
#define DMM_DESTRUCT_MONEY_EN "%dm > %name destructs %i %cir. \n"
#define DMM_DESTRUCT_MONEY ((char *)(opt_lang_en ? DMM_DESTRUCT_MONEY_EN : DMM_DESTRUCT_MONEY_JP))
#define DMM_DESTRUCT_JP "%dm > %name は /*.*/%s /*color=gray*/を壊した. \n"
#define DMM_DESTRUCT_EN "%dm > %name destructs %s. \n"
#define DMM_DESTRUCT ((char *)(opt_lang_en ? DMM_DESTRUCT_EN : DMM_DESTRUCT_JP))
#define DMM_HARMONY_PLUS_JP "%dm > /*color=+mp*/世界中に響き渡る美しい音が聞こえる.../*.*/\n"
#define DMM_HARMONY_PLUS_EN "%dm > /*color=+mp*/You hear many harmonies in the World.../*.*/\n"
#define DMM_HARMONY_PLUS ((char *)(opt_lang_en ? DMM_HARMONY_PLUS_EN : DMM_HARMONY_PLUS_JP))
#define DMM_HARMONY_ZERO_JP "%dm > /*color=-mp*/あなたは少し世界を冒涜してしまったように感じた.../*.*/\n"
#define DMM_HARMONY_ZERO_EN "%dm > /*color=-mp*/You feel that you commit a sin against the World.../*.*/\n"
#define DMM_HARMONY_ZERO ((char *)(opt_lang_en ? DMM_HARMONY_ZERO_EN : DMM_HARMONY_ZERO_JP))
#define DMM_HARMONY_MINUS_JP "%dm > /*color=-mp*/あなたは世界から異端視されたように感じた.../*.*/\n"
#define DMM_HARMONY_MINUS_EN "%dm > /*color=-mp*/You feel that you defile the World.../*.*/\n"
#define DMM_HARMONY_MINUS ((char *)(opt_lang_en ? DMM_HARMONY_MINUS_EN : DMM_HARMONY_MINUS_JP))
#define DMM_MAGIC_NO_REFREX_JP "%dm > 絶対魔法防御を張っていると魔法が使えない! \n"
#define DMM_MAGIC_NO_REFREX_EN "%dm > Can not use magic with Reflex Field! \n"
#define DMM_MAGIC_NO_REFREX ((char *)(opt_lang_en ? DMM_MAGIC_NO_REFREX_EN : DMM_MAGIC_NO_REFREX_JP))
#define DMM_MORE_MP_JP "%dm > MP が足りません. \n"
#define DMM_MORE_MP_EN "%dm > You need more mp. \n"
#define DMM_MORE_MP ((char *)(opt_lang_en ? DMM_MORE_MP_EN : DMM_MORE_MP_JP))
#define DMM_RETURN_NO_JP "%dm > 帰還できません. \n"
#define DMM_RETURN_NO_EN "%dm > Return failed. \n"
#define DMM_RETURN_NO ((char *)(opt_lang_en ? DMM_RETURN_NO_EN : DMM_RETURN_NO_JP))
#define DMM_RETURN_MISS_JP "%dm > 帰還は失敗しました. \n"
#define DMM_RETURN_MISS_EN "%dm > Return missed. \n"
#define DMM_RETURN_MISS ((char *)(opt_lang_en ? DMM_RETURN_MISS_EN : DMM_RETURN_MISS_JP))
#define DMM_RETURN_JP "%dm > 帰還しました. \n"
#define DMM_RETURN_EN "%dm > Teleport completed. \n"
#define DMM_RETURN ((char *)(opt_lang_en ? DMM_RETURN_EN : DMM_RETURN_JP))
#define DMM_CALL_ANYWHERE_JP "%dm > 印を刻みました. \n"
#define DMM_CALL_ANYWHERE_EN "%dm > Set the beacon. \n"
#define DMM_CALL_ANYWHERE ((char *)(opt_lang_en ? DMM_CALL_ANYWHERE_EN : DMM_CALL_ANYWHERE_JP))
#define DMM_CALL_HERE_JP "%dm > この場に印を刻みました. \n"
#define DMM_CALL_HERE_EN "%dm > Set the beacon here. \n"
#define DMM_CALL_HERE ((char *)(opt_lang_en ? DMM_CALL_HERE_EN : DMM_CALL_HERE_JP))
#define DMM_EAGLEEYE_NO_JP "%dm > Eagle eye はできません. \n"
#define DMM_EAGLEEYE_NO_EN "%dm > Eagle eye failed. \n"
#define DMM_EAGLEEYE_NO ((char *)(opt_lang_en ? DMM_EAGLEEYE_NO_EN : DMM_EAGLEEYE_NO_JP))
#define DMM_EAGLEEYE_MISS_JP "%dm > Eagle eye は失敗しました. \n"
#define DMM_EAGLEEYE_MISS_EN "%dm > Eagle eye missed. \n"
#define DMM_EAGLEEYE_MISS ((char *)(opt_lang_en ? DMM_EAGLEEYE_MISS_EN : DMM_EAGLEEYE_MISS_JP))
#define DMM_EAGLEEYE_JP "%dm > Display top-view map around you. \n"
#define DMM_EAGLEEYE_EN "%dm > Display top-view map around you. \n"
#define DMM_EAGLEEYE ((char *)(opt_lang_en ? DMM_EAGLEEYE_EN : DMM_EAGLEEYE_JP))
#define DMM_LOCK_NO_JP "%dm > ここでは鍵を掛けられません. \n"
#define DMM_LOCK_NO_EN "%dm > Can not lock here. \n"
#define DMM_LOCK_NO ((char *)(opt_lang_en ? DMM_LOCK_NO_EN : DMM_LOCK_NO_JP))
#define DMM_LOCK_JP "%dm > 鍵を掛けました. \n"
#define DMM_LOCK_EN "%dm > Lock completed. \n"
#define DMM_LOCK ((char *)(opt_lang_en ? DMM_LOCK_EN : DMM_LOCK_JP))
#define DMM_LOCK_FAIL_JP "%dm > 鍵を掛けるのに失敗しました. \n"
#define DMM_LOCK_FAIL_EN "%dm > Lock failed. \n"
#define DMM_LOCK_FAIL ((char *)(opt_lang_en ? DMM_LOCK_FAIL_EN : DMM_LOCK_FAIL_JP))
#define DMM_UNLOCK_NO_JP "%dm > ここでは鍵を外せません. \n"
#define DMM_UNLOCK_NO_EN "%dm > Can not unlock here. \n"
#define DMM_UNLOCK_NO ((char *)(opt_lang_en ? DMM_UNLOCK_NO_EN : DMM_UNLOCK_NO_JP))
#define DMM_UNLOCK_JP "%dm > 鍵を外しました. \n"
#define DMM_UNLOCK_EN "%dm > Lock released. \n"
#define DMM_UNLOCK ((char *)(opt_lang_en ? DMM_UNLOCK_EN : DMM_UNLOCK_JP))
#define DMM_UNLOCK_FAIL_JP "%dm > 鍵を外すのに失敗しました. \n"
#define DMM_UNLOCK_FAIL_EN "%dm > Unlock failed. \n"
#define DMM_UNLOCK_FAIL ((char *)(opt_lang_en ? DMM_UNLOCK_FAIL_EN : DMM_UNLOCK_FAIL_JP))
#define DMM_SEARCH_INPUT_JP "%dm > 探す文字列を入力して下さい. \n"
#define DMM_SEARCH_INPUT_EN "%dm > Input search string. \n"
#define DMM_SEARCH_INPUT ((char *)(opt_lang_en ? DMM_SEARCH_INPUT_EN : DMM_SEARCH_INPUT_JP))
#define DMM_CREATE_SELECT_JP "%dm > 材料にするアイテムを選択して下さい. \n"
#define DMM_CREATE_SELECT_EN "%dm > Input item number to create. \n"
#define DMM_CREATE_SELECT ((char *)(opt_lang_en ? DMM_CREATE_SELECT_EN : DMM_CREATE_SELECT_JP))
#define DMM_NO_ITEM_JEWEL_JP "%dm > 宝石を持っていません. \n"
#define DMM_NO_ITEM_JEWEL_EN "%dm > You do not have any jewels. \n"
#define DMM_NO_ITEM_JEWEL ((char *)(opt_lang_en ? DMM_NO_ITEM_JEWEL_EN : DMM_NO_ITEM_JEWEL_JP))
#define DMM_CHARGESPL_SELECTJWL_JP "%dm > 封印する宝石を選択して下さい. \n"
#define DMM_CHARGESPL_SELECTJWL_EN "%dm > Input item number to be charged. \n"
#define DMM_CHARGESPL_SELECTJWL ((char *)(opt_lang_en ? DMM_CHARGESPL_SELECTJWL_EN : DMM_CHARGESPL_SELECTJWL_JP))
#define DMM_DETECT_SELECT_JP "%dm > 鑑定するアイテムを選択して下さい. \n"
#define DMM_DETECT_SELECT_EN "%dm > Input item number to detect. \n"
#define DMM_DETECT_SELECT ((char *)(opt_lang_en ? DMM_DETECT_SELECT_EN : DMM_DETECT_SELECT_JP))
#define DMM_ANALYZE_SELECT_JP "%dm > 分析する魔法を選択して下さい. \n"
#define DMM_ANALYZE_SELECT_EN "%dm > Input magic number to analyze. \n"
#define DMM_ANALYZE_SELECT ((char *)(opt_lang_en ? DMM_ANALYZE_SELECT_EN : DMM_ANALYZE_SELECT_JP))
#define DMM_FORGET_SELECT_JP "%dm > 忘れる魔法を選択して下さい. \n"
#define DMM_FORGET_SELECT_EN "%dm > Input magic number to forget. \n"
#define DMM_FORGET_SELECT ((char *)(opt_lang_en ? DMM_FORGET_SELECT_EN : DMM_FORGET_SELECT_JP))
#define DMM_IDENTIFY_JP "%dm > %name は %vsname の力を見定めた. \n"
#define DMM_IDENTIFY_EN "%dm > %name identifies %vsname. \n"
#define DMM_IDENTIFY ((char *)(opt_lang_en ? DMM_IDENTIFY_EN : DMM_IDENTIFY_JP))
#define DMM_DESTROY_SELECT_JP "%dm > 壊すアイテムを選択して下さい. \n"
#define DMM_DESTROY_SELECT_EN "%dm > Input item number to destroy. \n"
#define DMM_DESTROY_SELECT ((char *)(opt_lang_en ? DMM_DESTROY_SELECT_EN : DMM_DESTROY_SELECT_JP))
#define DMM_WINTALK_DELETE_JP "%dm > 勝利メッセージを無くしました. \n"
#define DMM_WINTALK_DELETE_EN "%dm > Delete message when you win. \n"
#define DMM_WINTALK_DELETE ((char *)(opt_lang_en ? DMM_WINTALK_DELETE_EN : DMM_WINTALK_DELETE_JP))
#define DMM_WINTALK_NO_ADD_JP "%dm > これ以上メッセージを追加できません. \n"
#define DMM_WINTALK_NO_ADD_EN "%dm > You can not add message more. \n"
#define DMM_WINTALK_NO_ADD ((char *)(opt_lang_en ? DMM_WINTALK_NO_ADD_EN : DMM_WINTALK_NO_ADD_JP))
#define DMM_WINTALK_INPUT_JP "%dm > 勝った時のメッセージを入力して下さい. \n"
#define DMM_WINTALK_INPUT_EN "%dm > Input message when you win. \n"
#define DMM_WINTALK_INPUT ((char *)(opt_lang_en ? DMM_WINTALK_INPUT_EN : DMM_WINTALK_INPUT_JP))
#define DMM_LOSETALK_DELETE_JP "%dm > 死亡メッセージを無くしました. \n"
#define DMM_LOSETALK_DELETE_EN "%dm > Delete message when you lose. \n"
#define DMM_LOSETALK_DELETE ((char *)(opt_lang_en ? DMM_LOSETALK_DELETE_EN : DMM_LOSETALK_DELETE_JP))
#define DMM_LOSETALK_NO_ADD_JP "%dm > これ以上メッセージを追加できません. \n"
#define DMM_LOSETALK_NO_ADD_EN "%dm > You can not add message more. \n"
#define DMM_LOSETALK_NO_ADD ((char *)(opt_lang_en ? DMM_LOSETALK_NO_ADD_EN : DMM_LOSETALK_NO_ADD_JP))
#define DMM_LOSETALK_INPUT_JP "%dm > 死んだ時のメッセージを入力して下さい. \n"
#define DMM_LOSETALK_INPUT_EN "%dm > Input message when you lose. \n"
#define DMM_LOSETALK_INPUT ((char *)(opt_lang_en ? DMM_LOSETALK_INPUT_EN : DMM_LOSETALK_INPUT_JP))
#define DMM_APPEAR_BAD_JP "%dm > 召喚獣を指定して下さい.\n"
#define DMM_APPEAR_BAD_EN "%dm > Specify any creatures.\n"
#define DMM_APPEAR_BAD ((char *)(opt_lang_en ? DMM_APPEAR_BAD_EN : DMM_APPEAR_BAD_JP))
#define DMM_APPEAR_NO_JP "%dm > 効果がない.\n"
#define DMM_APPEAR_NO_EN "%dm > No effect.\n"
#define DMM_APPEAR_NO ((char *)(opt_lang_en ? DMM_APPEAR_NO_EN : DMM_APPEAR_NO_JP))
#define DMM_BURST_JP "%dm > /*color=red*/暴発 !!/*.*/ \n"
#define DMM_BURST_EN "%dm > /*color=red*/Burst !!/*.*/ \n"
#define DMM_BURST ((char *)(opt_lang_en ? DMM_BURST_EN : DMM_BURST_JP))
#define DMM_BURST_DAMAGE_SPHERE_JP "%dm > %name は 魔法の暴発でダメージを受けた. [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_BURST_DAMAGE_SPHERE_EN "%dm > %name is damaged by magic burst. [/*color=-hp*/%i/*.*/ hp] \n"
#define DMM_BURST_DAMAGE_SPHERE ((char *)(opt_lang_en ? DMM_BURST_DAMAGE_SPHERE_EN : DMM_BURST_DAMAGE_SPHERE_JP))
#define DMM_BURST_DAMAGE_SELF_JP "%dm > 暴発! ダメージ /*color=-hp*/%i/*color=gray*/ hp. \n"
#define DMM_BURST_DAMAGE_SELF_EN "%dm > Burst! Damaged /*color=-hp*/%i/*.*/ hp. \n"
#define DMM_BURST_DAMAGE_SELF ((char *)(opt_lang_en ? DMM_BURST_DAMAGE_SELF_EN : DMM_BURST_DAMAGE_SELF_JP))
#define DMM_APPEAR_JP "%dm > 成功した.\n"
#define DMM_APPEAR_EN "%dm > Success.\n"
#define DMM_APPEAR ((char *)(opt_lang_en ? DMM_APPEAR_EN : DMM_APPEAR_JP))
#define DMM_DISAPPEAR_NO_JP "%dm > 効果がない.\n"
#define DMM_DISAPPEAR_NO_EN "%dm > No effect.\n"
#define DMM_DISAPPEAR_NO ((char *)(opt_lang_en ? DMM_DISAPPEAR_NO_EN : DMM_DISAPPEAR_NO_JP))
#define DMM_DISAPPEAR_JP "%dm > 成功した.\n"
#define DMM_DISAPPEAR_EN "%dm > Success.\n"
#define DMM_DISAPPEAR ((char *)(opt_lang_en ? DMM_DISAPPEAR_EN : DMM_DISAPPEAR_JP))
#define DMM_SHUT_CLIENTS_JP "%dm > 全てのクライアントを終了します. 少し待ってから, 再接続して下さい. \n"
#define DMM_SHUT_CLIENTS_EN "%dm > Now closing all clients. Wait a moment, and connect again. \n"
#define DMM_SHUT_CLIENTS ((char *)(opt_lang_en ? DMM_SHUT_CLIENTS_EN : DMM_SHUT_CLIENTS_JP))
#define DMM_KICK_JP "%dm > マスターによって追い出されました. \n"
#define DMM_KICK_EN "%dm > You are kicked by World Master. \n"
#define DMM_KICK ((char *)(opt_lang_en ? DMM_KICK_EN : DMM_KICK_JP))
#define DMM_KICK_BC_JP "%dm > %name は マスターによって 世界から追い出された. \n"
#define DMM_KICK_BC_EN "%dm > %name is kicked by World Master. \n"
#define DMM_KICK_BC ((char *)(opt_lang_en ? DMM_KICK_BC_EN : DMM_KICK_BC_JP))
#define DMM_MARIONET_JP "%dm > %name は 人形と化した. \n"
#define DMM_MARIONET_EN "%dm > %name is frozen. \n"
#define DMM_MARIONET ((char *)(opt_lang_en ? DMM_MARIONET_EN : DMM_MARIONET_JP))
#define DMM_TRANS_OTHER_JP "%dm > %name は 移動された. \n"
#define DMM_TRANS_OTHER_EN "%dm > %name is transed. \n"
#define DMM_TRANS_OTHER ((char *)(opt_lang_en ? DMM_TRANS_OTHER_EN : DMM_TRANS_OTHER_JP))
#define DMM_BAN_FULL_JP "%dm > 禁止アドレス登録がいっぱいです. \n"
#define DMM_BAN_FULL_EN "%dm > Ban table is full. \n"
#define DMM_BAN_FULL ((char *)(opt_lang_en ? DMM_BAN_FULL_EN : DMM_BAN_FULL_JP))
#define DMM_BAN_SELF_ALART_JP "%dm > あなた自身をアクセス禁止してはいけません. \n"
#define DMM_BAN_SELF_ALART_EN "%dm > You must not ban yourself. \n"
#define DMM_BAN_SELF_ALART ((char *)(opt_lang_en ? DMM_BAN_SELF_ALART_EN : DMM_BAN_SELF_ALART_JP))
#define DMM_BAN_BC_JP "%dm > %name は マスターによって 地獄に封印された. \n"
#define DMM_BAN_BC_EN "%dm > %name is banned by World Master. \n"
#define DMM_BAN_BC ((char *)(opt_lang_en ? DMM_BAN_BC_EN : DMM_BAN_BC_JP))
#define DMM_BAN_INPUT_JP "%dm > アクセスを禁止するIPアドレスを入力して下さい. \n"
#define DMM_BAN_INPUT_EN "%dm > Input address to ban. \n"
#define DMM_BAN_INPUT ((char *)(opt_lang_en ? DMM_BAN_INPUT_EN : DMM_BAN_INPUT_JP))
#define DMM_BAN_LIFT_INPUT_JP "%dm > 解除する禁止IPアドレスを入力して下さい. \n"
#define DMM_BAN_LIFT_INPUT_EN "%dm > Input address to lift ban. \n"
#define DMM_BAN_LIFT_INPUT ((char *)(opt_lang_en ? DMM_BAN_LIFT_INPUT_EN : DMM_BAN_LIFT_INPUT_JP))
#define DMM_PHIED_OUT_JP "%dm > [phied.log] に出力中 ...\n"
#define DMM_PHIED_OUT_EN "%dm > Now writing [phied.log]...\n"
#define DMM_PHIED_OUT ((char *)(opt_lang_en ? DMM_PHIED_OUT_EN : DMM_PHIED_OUT_JP))
#define DMM_PHIED_COMP_JP "%dm > 完了しました.\n"
#define DMM_PHIED_COMP_EN "%dm > Complete.\n"
#define DMM_PHIED_COMP ((char *)(opt_lang_en ? DMM_PHIED_COMP_EN : DMM_PHIED_COMP_JP))
#define DMM_RESOURCE_FAIL_JP "%dm > 失敗しました.\n"
#define DMM_RESOURCE_FAIL_EN "%dm > Create failed.\n"
#define DMM_RESOURCE_FAIL ((char *)(opt_lang_en ? DMM_RESOURCE_FAIL_EN : DMM_RESOURCE_FAIL_JP))
#define DMM_RESOURCE_JP "%dm > 地形を変えました.\n"
#define DMM_RESOURCE_EN "%dm > Created.\n"
#define DMM_RESOURCE ((char *)(opt_lang_en ? DMM_RESOURCE_EN : DMM_RESOURCE_JP))
#define DMM_RESOURCE_SURFACE_JP "%dm > 見た目を変えました.\n"
#define DMM_RESOURCE_SURFACE_EN "%dm > Surface overlaped.\n"
#define DMM_RESOURCE_SURFACE ((char *)(opt_lang_en ? DMM_RESOURCE_SURFACE_EN : DMM_RESOURCE_SURFACE_JP))
#define DMM_CREOBJ_BAD_JP "%dm > 不正なパラメーターです.\n"
#define DMM_CREOBJ_BAD_EN "%dm > Invalid parameter.\n"
#define DMM_CREOBJ_BAD ((char *)(opt_lang_en ? DMM_CREOBJ_BAD_EN : DMM_CREOBJ_BAD_JP))
#define DMM_CREOBJ_NO_JP "%dm > オブジェクトが作れません.\n"
#define DMM_CREOBJ_NO_EN "%dm > Create failed.\n"
#define DMM_CREOBJ_NO ((char *)(opt_lang_en ? DMM_CREOBJ_NO_EN : DMM_CREOBJ_NO_JP))
#define DMM_CREOBJ_JP "%dm > オブジェクトを作りました.\n"
#define DMM_CREOBJ_EN "%dm > Object created.\n"
#define DMM_CREOBJ ((char *)(opt_lang_en ? DMM_CREOBJ_EN : DMM_CREOBJ_JP))
#define DMM_ERAOBJ_JP "%dm > オブジェクトを消しました.\n"
#define DMM_ERAOBJ_EN "%dm > Object erased.\n"
#define DMM_ERAOBJ ((char *)(opt_lang_en ? DMM_ERAOBJ_EN : DMM_ERAOBJ_JP))
#define DMM_WISH_NO_TOO_ITEM_JP "%dm > wish する前に アイテムを置いて下さい.\n"
#define DMM_WISH_NO_TOO_ITEM_EN "%dm > Drop any item before wish.\n"
#define DMM_WISH_NO_TOO_ITEM ((char *)(opt_lang_en ? DMM_WISH_NO_TOO_ITEM_EN : DMM_WISH_NO_TOO_ITEM_JP))
#define DMM_WISH_JP "%dm > 生成しました.\n"
#define DMM_WISH_EN "%dm > Created.\n"
#define DMM_WISH ((char *)(opt_lang_en ? DMM_WISH_EN : DMM_WISH_JP))
#define DMM_WISH_BAD_JP "%dm > 不正なパラメーターです.\n"
#define DMM_WISH_BAD_EN "%dm > Invalid parameter.\n"
#define DMM_WISH_BAD ((char *)(opt_lang_en ? DMM_WISH_BAD_EN : DMM_WISH_BAD_JP))
#define DMM_INVALID_NUMBER_JP "%dm > 不正な番号です.\n"
#define DMM_INVALID_NUMBER_EN "%dm > Invalid number.\n"
#define DMM_INVALID_NUMBER ((char *)(opt_lang_en ? DMM_INVALID_NUMBER_EN : DMM_INVALID_NUMBER_JP))
#define DMM_DUP_BAD_JP "%dm > そんなアイテムはありません.\n"
#define DMM_DUP_BAD_EN "%dm > No such item.\n"
#define DMM_DUP_BAD ((char *)(opt_lang_en ? DMM_DUP_BAD_EN : DMM_DUP_BAD_JP))
#define DMM_DUP_JP "%dm > 複製しました.\n"
#define DMM_DUP_EN "%dm > Duplicated.\n"
#define DMM_DUP ((char *)(opt_lang_en ? DMM_DUP_EN : DMM_DUP_JP))
#define DMM_DUP_NO_TOO_ITEM_JP "%dm > 複製する前にアイテムを置いて下さい.\n"
#define DMM_DUP_NO_TOO_ITEM_EN "%dm > Drop any item before duplicate.\n"
#define DMM_DUP_NO_TOO_ITEM ((char *)(opt_lang_en ? DMM_DUP_NO_TOO_ITEM_EN : DMM_DUP_NO_TOO_ITEM_JP))
#define DMM_DUP_SELECT_JP "%dm > 複製するアイテムを選択して下さい. \n"
#define DMM_DUP_SELECT_EN "%dm > Input item number to duplicate. \n"
#define DMM_DUP_SELECT ((char *)(opt_lang_en ? DMM_DUP_SELECT_EN : DMM_DUP_SELECT_JP))
#define DMM_MALOR_INPUT_JP "%dm > 転移する座標を入力して下さい. \n"
#define DMM_MALOR_INPUT_EN "%dm > Input position to teleport. \n"
#define DMM_MALOR_INPUT ((char *)(opt_lang_en ? DMM_MALOR_INPUT_EN : DMM_MALOR_INPUT_JP))
#define DMM_METAMORPHOSYS_INPUT_JP "%dm > Flv, Wlv, Mlv, Clv, 最大 Hp, 最大 Mp と カルマ を入力して下さい. \n"
#define DMM_METAMORPHOSYS_INPUT_EN "%dm > Input Flv, Wlv, Mlv, Clv, max Hp, max Mp and align to metamorphose. \n"
#define DMM_METAMORPHOSYS_INPUT ((char *)(opt_lang_en ? DMM_METAMORPHOSYS_INPUT_EN : DMM_METAMORPHOSYS_INPUT_JP))
#define DMM_RESTOR_JP "%dm > Hp, Mp と ステータスを全快しました. \n"
#define DMM_RESTOR_EN "%dm > You restored Hp, Mp and status. \n"
#define DMM_RESTOR ((char *)(opt_lang_en ? DMM_RESTOR_EN : DMM_RESTOR_JP))
#define DMM_CACHE_HAND_JP "%dm > 国庫 -> 所持金. \n"
#define DMM_CACHE_HAND_EN "%dm > tax -> hand. \n"
#define DMM_CACHE_HAND ((char *)(opt_lang_en ? DMM_CACHE_HAND_EN : DMM_CACHE_HAND_JP))
#define DMM_CACHE_TAX_JP "%dm > 所持金 -> 国庫. \n"
#define DMM_CACHE_TAX_EN "%dm > hand -> tax. \n"
#define DMM_CACHE_TAX ((char *)(opt_lang_en ? DMM_CACHE_TAX_EN : DMM_CACHE_TAX_JP))
#define DMM_SHUT_SERVER_JP "%dm > 全てのクライアントとサーバーを終了します. 少し待ってから, 再接続して下さい. \n"
#define DMM_SHUT_SERVER_EN "%dm > Now closing all clients and server. Wait a moment, and connect again. \n"
#define DMM_SHUT_SERVER ((char *)(opt_lang_en ? DMM_SHUT_SERVER_EN : DMM_SHUT_SERVER_JP))
#define DMM_PASSWALL_JP "%dm > %i 秒間 壁をすり抜けます. \n"
#define DMM_PASSWALL_EN "%dm > Pass wall is appeared in %i sec. \n"
#define DMM_PASSWALL ((char *)(opt_lang_en ? DMM_PASSWALL_EN : DMM_PASSWALL_JP))
#define DMM_AEGIS_JP "%dm > %i 秒間 無敵になります. \n"
#define DMM_AEGIS_EN "%dm > You are invincible in %i sec. \n"
#define DMM_AEGIS ((char *)(opt_lang_en ? DMM_AEGIS_EN : DMM_AEGIS_JP))
#define DMM_REMOTE_INPUT_JP "%dm > 座標を入力して下さい. \n"
#define DMM_REMOTE_INPUT_EN "%dm > Input the position. \n"
#define DMM_REMOTE_INPUT ((char *)(opt_lang_en ? DMM_REMOTE_INPUT_EN : DMM_REMOTE_INPUT_JP))
#define DMM_REMOTE_NO_POS_JP "%dm > 座標が不正です. \n"
#define DMM_REMOTE_NO_POS_EN "%dm > Invalid position. \n"
#define DMM_REMOTE_NO_POS ((char *)(opt_lang_en ? DMM_REMOTE_NO_POS_EN : DMM_REMOTE_NO_POS_JP))
#define DMM_REMOTE_BOARD_NO_JP "%dm > そこには看板がありません. \n"
#define DMM_REMOTE_BOARD_NO_EN "%dm > No board there. \n"
#define DMM_REMOTE_BOARD_NO ((char *)(opt_lang_en ? DMM_REMOTE_BOARD_NO_EN : DMM_REMOTE_BOARD_NO_JP))
#define DMM_REMOTE_ERASE_JP "%dm > 看板を消しました. \n"
#define DMM_REMOTE_ERASE_EN "%dm > Board erased. \n"
#define DMM_REMOTE_ERASE ((char *)(opt_lang_en ? DMM_REMOTE_ERASE_EN : DMM_REMOTE_ERASE_JP))
#define DMM_THUNDER_INPUT_JP "%dm > 対象の No を入力して下さい. \n"
#define DMM_THUNDER_INPUT_EN "%dm > Input the target No. \n"
#define DMM_THUNDER_INPUT ((char *)(opt_lang_en ? DMM_THUNDER_INPUT_EN : DMM_THUNDER_INPUT_JP))
#define DMM_THUNDER_JP "%dm > %s に神の雷を落としました. \n"
#define DMM_THUNDER_EN "%dm > Thunder of Zeus struck %s. \n"
#define DMM_THUNDER ((char *)(opt_lang_en ? DMM_THUNDER_EN : DMM_THUNDER_JP))
#define DMM_THUNDER_NO_JP "%dm > 対象がいません. \n"
#define DMM_THUNDER_NO_EN "%dm > No such target. \n"
#define DMM_THUNDER_NO ((char *)(opt_lang_en ? DMM_THUNDER_NO_EN : DMM_THUNDER_NO_JP))
#define DMM_HAMMER_INPUT_JP "%dm > 対象の No を入力して下さい. \n"
#define DMM_HAMMER_INPUT_EN "%dm > Input the target No. \n"
#define DMM_HAMMER_INPUT ((char *)(opt_lang_en ? DMM_HAMMER_INPUT_EN : DMM_HAMMER_INPUT_JP))
#define DMM_HAMMER_JP "%dm > %s に神の鉄槌を振り下ろしました. \n"
#define DMM_HAMMER_EN "%dm > Hammer of Ares fell upon %s. \n"
#define DMM_HAMMER ((char *)(opt_lang_en ? DMM_HAMMER_EN : DMM_HAMMER_JP))
#define DMM_HAMMER_BREAK_JP "%dm > 神の鉄槌によって%sが砥け散った! \n"
#define DMM_HAMMER_BREAK_EN "%dm > %s was shattered by the Hammer of Ares! \n"
#define DMM_HAMMER_BREAK ((char *)(opt_lang_en ? DMM_HAMMER_BREAK_EN : DMM_HAMMER_BREAK_JP))
#define DMM_HAMMER_NO_JP "%dm > 対象がいません. \n"
#define DMM_HAMMER_NO_EN "%dm > No such target. \n"
#define DMM_HAMMER_NO ((char *)(opt_lang_en ? DMM_HAMMER_NO_EN : DMM_HAMMER_NO_JP))
#define DMM_MSEARCH_B_JP "%dm > [看板] (%i, %i) %s \n"
#define DMM_MSEARCH_B_EN "%dm > [Board] (%i, %i) %s \n"
#define DMM_MSEARCH_B ((char *)(opt_lang_en ? DMM_MSEARCH_B_EN : DMM_MSEARCH_B_JP))
#define DMM_MSEARCH_L_JP "%dm > [ロック] (%i, %i) %s (%s) \n"
#define DMM_MSEARCH_L_EN "%dm > [Lock] (%i, %i) %s (%s) \n"
#define DMM_MSEARCH_L ((char *)(opt_lang_en ? DMM_MSEARCH_L_EN : DMM_MSEARCH_L_JP))
#define DMM_MSEARCH_END_JP "%dm > phi.sd の記録 %i 件. \n"
#define DMM_MSEARCH_END_EN "%dm > %i entries in phi.sd. \n"
#define DMM_MSEARCH_END ((char *)(opt_lang_en ? DMM_MSEARCH_END_EN : DMM_MSEARCH_END_JP))
#define DMM_HALL_ENGRAVED_JP "%dm > %s の名が記念碑に刻まれました. \n"
#define DMM_HALL_ENGRAVED_EN "%dm > The name of %s has been engraved on the monument. \n"
#define DMM_HALL_ENGRAVED ((char *)(opt_lang_en ? DMM_HALL_ENGRAVED_EN : DMM_HALL_ENGRAVED_JP))
#define DMM_HALL_ALREADY_JP "%dm > %s の名は既に刻まれています. \n"
#define DMM_HALL_ALREADY_EN "%dm > The name of %s is already engraved. \n"
#define DMM_HALL_ALREADY ((char *)(opt_lang_en ? DMM_HALL_ALREADY_EN : DMM_HALL_ALREADY_JP))
#define DMM_HALL_TITLE_JP "%dm > == %s の記念碑 == \n"
#define DMM_HALL_TITLE_EN "%dm > == Monument of %s == \n"
#define DMM_HALL_TITLE ((char *)(opt_lang_en ? DMM_HALL_TITLE_EN : DMM_HALL_TITLE_JP))
#define DMM_HALL_NAME_JP "%dm >  %i. %s (%s) \n"
#define DMM_HALL_NAME_EN "%dm >  %i. %s (%s) \n"
#define DMM_HALL_NAME ((char *)(opt_lang_en ? DMM_HALL_NAME_EN : DMM_HALL_NAME_JP))
#define DMM_HALL_EMPTY_JP "%dm > まだ誰の名も刻まれていません. \n"
#define DMM_HALL_EMPTY_EN "%dm > No name has been engraved yet. \n"
#define DMM_HALL_EMPTY ((char *)(opt_lang_en ? DMM_HALL_EMPTY_EN : DMM_HALL_EMPTY_JP))
#define DMM_HALL_END_JP "%dm > %i 名の名が刻まれています. \n"
#define DMM_HALL_END_EN "%dm > %i names are engraved. \n"
#define DMM_HALL_END ((char *)(opt_lang_en ? DMM_HALL_END_EN : DMM_HALL_END_JP))
#define DMM_MSEARCH_NONE_JP "%dm > phi.sd に記録がありません. \n"
#define DMM_MSEARCH_NONE_EN "%dm > No entries in phi.sd. \n"
#define DMM_MSEARCH_NONE ((char *)(opt_lang_en ? DMM_MSEARCH_NONE_EN : DMM_MSEARCH_NONE_JP))
#define DMM_SAVEID_JP "%dm > [phi.id] にセーブします...\n"
#define DMM_SAVEID_EN "%dm > Now saving [phi.id]...\n"
#define DMM_SAVEID ((char *)(opt_lang_en ? DMM_SAVEID_EN : DMM_SAVEID_JP))
#define DMM_SAVEID_NO_JP "%dm > /*color=red*/セーブできません./*.*/\n"
#define DMM_SAVEID_NO_EN "%dm > /*color=red*/Cannot save data./*.*/\n"
#define DMM_SAVEID_NO ((char *)(opt_lang_en ? DMM_SAVEID_NO_EN : DMM_SAVEID_NO_JP))
#define DMM_SAVEID_COMP_JP "%dm > 完了しました.\n"
#define DMM_SAVEID_COMP_EN "%dm > Complete.\n"
#define DMM_SAVEID_COMP ((char *)(opt_lang_en ? DMM_SAVEID_COMP_EN : DMM_SAVEID_COMP_JP))
#define DMM_SAVEOD_JP "%dm > [phi.od] にセーブします...\n"
#define DMM_SAVEOD_EN "%dm > Now saving [phi.od]...\n"
#define DMM_SAVEOD ((char *)(opt_lang_en ? DMM_SAVEOD_EN : DMM_SAVEOD_JP))
#define DMM_SAVEOD_NO_JP "%dm > /*color=red*/セーブできません./*.*/\n"
#define DMM_SAVEOD_NO_EN "%dm > /*color=red*/Cannot save data./*.*/\n"
#define DMM_SAVEOD_NO ((char *)(opt_lang_en ? DMM_SAVEOD_NO_EN : DMM_SAVEOD_NO_JP))
#define DMM_SAVEOD_COMP_JP "%dm > 完了しました.\n"
#define DMM_SAVEOD_COMP_EN "%dm > Complete.\n"
#define DMM_SAVEOD_COMP ((char *)(opt_lang_en ? DMM_SAVEOD_COMP_EN : DMM_SAVEOD_COMP_JP))
#define DMM_LOADTD_JP "%dm > [phi.td] をロードします...\n"
#define DMM_LOADTD_EN "%dm > Now loading [phi.td]...\n"
#define DMM_LOADTD ((char *)(opt_lang_en ? DMM_LOADTD_EN : DMM_LOADTD_JP))
#define DMM_LOADTD_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADTD_COMP_EN "%dm > Complete.\n"
#define DMM_LOADTD_COMP ((char *)(opt_lang_en ? DMM_LOADTD_COMP_EN : DMM_LOADTD_COMP_JP))
#define DMM_LOADCLASS_JP "%dm > [phi.cls] をロードします...\n"
#define DMM_LOADCLASS_EN "%dm > Now loading [phi.cls]...\n"
#define DMM_LOADCLASS ((char *)(opt_lang_en ? DMM_LOADCLASS_EN : DMM_LOADCLASS_JP))
#define DMM_LOADCLASS_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADCLASS_COMP_EN "%dm > Complete.\n"
#define DMM_LOADCLASS_COMP ((char *)(opt_lang_en ? DMM_LOADCLASS_COMP_EN : DMM_LOADCLASS_COMP_JP))
#define DMM_LOADJB_JP "%dm > [phi.jb] をロードします...\n"
#define DMM_LOADJB_EN "%dm > Now loading [phi.jb]...\n"
#define DMM_LOADJB ((char *)(opt_lang_en ? DMM_LOADJB_EN : DMM_LOADJB_JP))
#define DMM_LOADJB_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADJB_COMP_EN "%dm > Complete.\n"
#define DMM_LOADJB_COMP ((char *)(opt_lang_en ? DMM_LOADJB_COMP_EN : DMM_LOADJB_COMP_JP))
#define DMM_LOADPT_JP "%dm > [phi.pt] をロードします...\n"
#define DMM_LOADPT_EN "%dm > Now loading [phi.pt]...\n"
#define DMM_LOADPT ((char *)(opt_lang_en ? DMM_LOADPT_EN : DMM_LOADPT_JP))
#define DMM_LOADPT_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADPT_COMP_EN "%dm > Complete.\n"
#define DMM_LOADPT_COMP ((char *)(opt_lang_en ? DMM_LOADPT_COMP_EN : DMM_LOADPT_COMP_JP))
#define DMM_LOADGATE_JP "%dm > [phi.td] をロードします...\n"
#define DMM_LOADGATE_EN "%dm > Now loading [phi.td]...\n"
#define DMM_LOADGATE ((char *)(opt_lang_en ? DMM_LOADGATE_EN : DMM_LOADGATE_JP))
#define DMM_LOADGATE_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADGATE_COMP_EN "%dm > Complete.\n"
#define DMM_LOADGATE_COMP ((char *)(opt_lang_en ? DMM_LOADGATE_COMP_EN : DMM_LOADGATE_COMP_JP))
#define DMM_CLOSEGATE_JP "%dm > 外世界行ゲートを閉じています...\n"
#define DMM_CLOSEGATE_EN "%dm > Now closing gates...\n"
#define DMM_CLOSEGATE ((char *)(opt_lang_en ? DMM_CLOSEGATE_EN : DMM_CLOSEGATE_JP))
#define DMM_CLOSEGATE_COMP_JP "%dm > 完了しました.\n"
#define DMM_CLOSEGATE_COMP_EN "%dm > Complete.\n"
#define DMM_CLOSEGATE_COMP ((char *)(opt_lang_en ? DMM_CLOSEGATE_COMP_EN : DMM_CLOSEGATE_COMP_JP))
#define DMM_LOADSWT_JP "%dm > [phi.swt] をロードします...\n"
#define DMM_LOADSWT_EN "%dm > Now loading [phi.swt]...\n"
#define DMM_LOADSWT ((char *)(opt_lang_en ? DMM_LOADSWT_EN : DMM_LOADSWT_JP))
#define DMM_LOADSWT_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADSWT_COMP_EN "%dm > Complete.\n"
#define DMM_LOADSWT_COMP ((char *)(opt_lang_en ? DMM_LOADSWT_COMP_EN : DMM_LOADSWT_COMP_JP))
#define DMM_LOADBAN_JP "%dm > [phi.td] をロードします...\n"
#define DMM_LOADBAN_EN "%dm > Now loading [phi.td]...\n"
#define DMM_LOADBAN ((char *)(opt_lang_en ? DMM_LOADBAN_EN : DMM_LOADBAN_JP))
#define DMM_LOADBAN_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADBAN_COMP_EN "%dm > Complete.\n"
#define DMM_LOADBAN_COMP ((char *)(opt_lang_en ? DMM_LOADBAN_COMP_EN : DMM_LOADBAN_COMP_JP))
#define DMM_LOADCMD_JP "%dm > [phi.cmd] をロードします...\n"
#define DMM_LOADCMD_EN "%dm > Now loading [phi.cmd]...\n"
#define DMM_LOADCMD ((char *)(opt_lang_en ? DMM_LOADCMD_EN : DMM_LOADCMD_JP))
#define DMM_LOADCMD_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADCMD_COMP_EN "%dm > Complete.\n"
#define DMM_LOADCMD_COMP ((char *)(opt_lang_en ? DMM_LOADCMD_COMP_EN : DMM_LOADCMD_COMP_JP))
#define DMM_LOADFD_JP "%dm > [phi.fd] をロードします...\n"
#define DMM_LOADFD_EN "%dm > Now loading [phi.fd]...\n"
#define DMM_LOADFD ((char *)(opt_lang_en ? DMM_LOADFD_EN : DMM_LOADFD_JP))
#define DMM_LOADFD_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADFD_COMP_EN "%dm > Complete.\n"
#define DMM_LOADFD_COMP ((char *)(opt_lang_en ? DMM_LOADFD_COMP_EN : DMM_LOADFD_COMP_JP))
#define DMM_LOADCRT_JP "%dm > [phi.crt] をロードします...\n"
#define DMM_LOADCRT_EN "%dm > Now loading [phi.crt]...\n"
#define DMM_LOADCRT ((char *)(opt_lang_en ? DMM_LOADCRT_EN : DMM_LOADCRT_JP))
#define DMM_LOADCRT_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADCRT_COMP_EN "%dm > Complete.\n"
#define DMM_LOADCRT_COMP ((char *)(opt_lang_en ? DMM_LOADCRT_COMP_EN : DMM_LOADCRT_COMP_JP))
#define DMM_LOADED_JP "%dm > 全NPCをクリアし [phi.ed] をロードします...\n"
#define DMM_LOADED_EN "%dm > Clean up NPCs and now loading [phi.ed]...\n"
#define DMM_LOADED ((char *)(opt_lang_en ? DMM_LOADED_EN : DMM_LOADED_JP))
#define DMM_LOADED_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADED_COMP_EN "%dm > Complete.\n"
#define DMM_LOADED_COMP ((char *)(opt_lang_en ? DMM_LOADED_COMP_EN : DMM_LOADED_COMP_JP))
#define DMM_LOADDDX_JP "%dm > [phi.ddx] をロードします...\n"
#define DMM_LOADDDX_EN "%dm > Now loading [phi.ddx]...\n"
#define DMM_LOADDDX ((char *)(opt_lang_en ? DMM_LOADDDX_EN : DMM_LOADDDX_JP))
#define DMM_LOADDDX_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADDDX_COMP_EN "%dm > Complete.\n"
#define DMM_LOADDDX_COMP ((char *)(opt_lang_en ? DMM_LOADDDX_COMP_EN : DMM_LOADDDX_COMP_JP))
#define DMM_LOADEX_JP "%dm > [phi.ex] をロードします...\n"
#define DMM_LOADEX_EN "%dm > Now loading [phi.ex]...\n"
#define DMM_LOADEX ((char *)(opt_lang_en ? DMM_LOADEX_EN : DMM_LOADEX_JP))
#define DMM_LOADEX_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADEX_COMP_EN "%dm > Complete.\n"
#define DMM_LOADEX_COMP ((char *)(opt_lang_en ? DMM_LOADEX_COMP_EN : DMM_LOADEX_COMP_JP))
#define DMM_LOADOD_JP "%dm > [phi.od] をロードします...\n"
#define DMM_LOADOD_EN "%dm > Now loading [phi.od]...\n"
#define DMM_LOADOD ((char *)(opt_lang_en ? DMM_LOADOD_EN : DMM_LOADOD_JP))
#define DMM_LOADOD_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADOD_COMP_EN "%dm > Complete.\n"
#define DMM_LOADOD_COMP ((char *)(opt_lang_en ? DMM_LOADOD_COMP_EN : DMM_LOADOD_COMP_JP))
#define DMM_LOADSD_JP "%dm > [phi.sd] をロードします...\n"
#define DMM_LOADSD_EN "%dm > Now loading [phi.sd]...\n"
#define DMM_LOADSD ((char *)(opt_lang_en ? DMM_LOADSD_EN : DMM_LOADSD_JP))
#define DMM_LOADSD_COMP_JP "%dm > 完了しました.\n"
#define DMM_LOADSD_COMP_EN "%dm > Complete.\n"
#define DMM_LOADSD_COMP ((char *)(opt_lang_en ? DMM_LOADSD_COMP_EN : DMM_LOADSD_COMP_JP))
#define DMM_DRAW_JP "%dm > %s は %s を呼び寄せた.\n"
#define DMM_DRAW_EN "%dm > %s drew %s.\n"
#define DMM_DRAW ((char *)(opt_lang_en ? DMM_DRAW_EN : DMM_DRAW_JP))
#define DMM_JUMP_JP "%dm > %s は %s の元へジャンプした.\n"
#define DMM_JUMP_EN "%dm > %s jumped to %s.\n"
#define DMM_JUMP ((char *)(opt_lang_en ? DMM_JUMP_EN : DMM_JUMP_JP))
#define DMM_SET_DENY_PK_JP "%dm > /*color=red*/PK禁止設定にしました./*.*/\n"
#define DMM_SET_DENY_PK_EN "%dm > /*color=red*/World master changed mode to denying Player Killer./*.*/\n"
#define DMM_SET_DENY_PK ((char *)(opt_lang_en ? DMM_SET_DENY_PK_EN : DMM_SET_DENY_PK_JP))
#define DMM_SET_PERMIT_PK_JP "%dm > /*color=red*/PK禁止設定を解除しました./*.*/\n"
#define DMM_SET_PERMIT_PK_EN "%dm > /*color=red*/World master changed mode to permitting Player Killer./*.*/\n"
#define DMM_SET_PERMIT_PK ((char *)(opt_lang_en ? DMM_SET_PERMIT_PK_EN : DMM_SET_PERMIT_PK_JP))
#define DMM_MAGIC_BLOCKED_HERE_JP "%dm > ここでは魔法は効果がありません. \n"
#define DMM_MAGIC_BLOCKED_HERE_EN "%dm > Magic effect is blocked here. \n"
#define DMM_MAGIC_BLOCKED_HERE ((char *)(opt_lang_en ? DMM_MAGIC_BLOCKED_HERE_EN : DMM_MAGIC_BLOCKED_HERE_JP))
#define DMM_CAST_BLOCKED_JP "%dm > ここでは魔法を詠唱できません. \n"
#define DMM_CAST_BLOCKED_EN "%dm > Casting magic is blocked here. \n"
#define DMM_CAST_BLOCKED ((char *)(opt_lang_en ? DMM_CAST_BLOCKED_EN : DMM_CAST_BLOCKED_JP))
#define DMM_CAST_BAD_JP "%dm > そんな魔法はありません. \n"
#define DMM_CAST_BAD_EN "%dm > No such spell. \n"
#define DMM_CAST_BAD ((char *)(opt_lang_en ? DMM_CAST_BAD_EN : DMM_CAST_BAD_JP))
#define DMM_CREATE_NO_JP "%dm > 作れません. \n"
#define DMM_CREATE_NO_EN "%dm > Can not create. \n"
#define DMM_CREATE_NO ((char *)(opt_lang_en ? DMM_CREATE_NO_EN : DMM_CREATE_NO_JP))
#define DMM_CREATE_NO_TAX_JP "%dm > 創造税を払えません. \n"
#define DMM_CREATE_NO_TAX_EN "%dm > Can not pay 'create tax'. \n"
#define DMM_CREATE_NO_TAX ((char *)(opt_lang_en ? DMM_CREATE_NO_TAX_EN : DMM_CREATE_NO_TAX_JP))
#define DMM_CREATE_NOTHING_JP "%dm > %name は何も作れませんでした. \n"
#define DMM_CREATE_NOTHING_EN "%dm > %name creates nothing. \n"
#define DMM_CREATE_NOTHING ((char *)(opt_lang_en ? DMM_CREATE_NOTHING_EN : DMM_CREATE_NOTHING_JP))
#define DMM_CREATE_JP "%dm > %name は /*.*/%wpn /*color=gray*/を作りました. \n"
#define DMM_CREATE_EN "%dm > %name creates %wpn. \n"
#define DMM_CREATE ((char *)(opt_lang_en ? DMM_CREATE_EN : DMM_CREATE_JP))
#define DMM_DETECT_NO_TAX_JP "%dm > 鑑定税を払えません. \n"
#define DMM_DETECT_NO_TAX_EN "%dm > Can not pay 'detect tax'. \n"
#define DMM_DETECT_NO_TAX ((char *)(opt_lang_en ? DMM_DETECT_NO_TAX_EN : DMM_DETECT_NO_TAX_JP))
#define DMM_DETECT_NO_JP "%dm > 分かりません. \n"
#define DMM_DETECT_NO_EN "%dm > Can not understand. \n"
#define DMM_DETECT_NO ((char *)(opt_lang_en ? DMM_DETECT_NO_EN : DMM_DETECT_NO_JP))
#define DMM_ANALYZE_NO_TAX_JP "%dm > 分析税を払えません. \n"
#define DMM_ANALYZE_NO_TAX_EN "%dm > Can not pay 'analyze tax'. \n"
#define DMM_ANALYZE_NO_TAX ((char *)(opt_lang_en ? DMM_ANALYZE_NO_TAX_EN : DMM_ANALYZE_NO_TAX_JP))
#define DMM_ANALYZE_NO_JP "%dm > 分かりません. \n"
#define DMM_ANALYZE_NO_EN "%dm > Can not understand. \n"
#define DMM_ANALYZE_NO ((char *)(opt_lang_en ? DMM_ANALYZE_NO_EN : DMM_ANALYZE_NO_JP))
#define DMM_IDENTIFY_NO_TAX_JP "%dm > 識別税を払えません. \n"
#define DMM_IDENTIFY_NO_TAX_EN "%dm > Can not pay 'identify tax'. \n"
#define DMM_IDENTIFY_NO_TAX ((char *)(opt_lang_en ? DMM_IDENTIFY_NO_TAX_EN : DMM_IDENTIFY_NO_TAX_JP))
#define DMM_IDENTIFY_NO_JP "%dm > %vsname の本性は隠されている. \n"
#define DMM_IDENTIFY_NO_EN "%dm > %vsname is stealthed from identify. \n"
#define DMM_IDENTIFY_NO ((char *)(opt_lang_en ? DMM_IDENTIFY_NO_EN : DMM_IDENTIFY_NO_JP))
#define DMM_RGET_FAIL_JP "%dm > 遠くから取るのは失敗した.\n"
#define DMM_RGET_FAIL_EN "%dm > Remote get failed.\n"
#define DMM_RGET_FAIL ((char *)(opt_lang_en ? DMM_RGET_FAIL_EN : DMM_RGET_FAIL_JP))
#define DMM_RPUT_FAIL_JP "%dm > 遠くへ置くのは失敗した.\n"
#define DMM_RPUT_FAIL_EN "%dm > Remote put failed.\n"
#define DMM_RPUT_FAIL ((char *)(opt_lang_en ? DMM_RPUT_FAIL_EN : DMM_RPUT_FAIL_JP))
#define DMM_REGENE_PARTY_JP "%dm > %name は %vsname に /*.*/%s /*color=gray*/をかけた. \n"
#define DMM_REGENE_PARTY_EN "%dm > %name casts %s for %vsname. \n"
#define DMM_REGENE_PARTY ((char *)(opt_lang_en ? DMM_REGENE_PARTY_EN : DMM_REGENE_PARTY_JP))
#define DMM_REGENE_JP "%dm > %i 秒間 HPが回復します. \n"
#define DMM_REGENE_EN "%dm > Start hp regeneration in %i sec. \n"
#define DMM_REGENE ((char *)(opt_lang_en ? DMM_REGENE_EN : DMM_REGENE_JP))
#define DMM_COAT_NO_JP "%dm > 魔力増幅と攻撃力上昇は同時に使えません."
#define DMM_COAT_NO_EN "%dm > Can not use coat magic with spell up."
#define DMM_COAT_NO ((char *)(opt_lang_en ? DMM_COAT_NO_EN : DMM_COAT_NO_JP))
#define DMM_COAT_PARTY_JP "%dm > %name は %vsname に /*.*/%s /*color=gray*/をかけた. \n"
#define DMM_COAT_PARTY_EN "%dm > %name casts %s for %vsname. \n"
#define DMM_COAT_PARTY ((char *)(opt_lang_en ? DMM_COAT_PARTY_EN : DMM_COAT_PARTY_JP))
#define DMM_COAT_JP "%dm > 攻撃力が %i point 上がった. \n"
#define DMM_COAT_EN "%dm > Attack point is %i up. \n"
#define DMM_COAT ((char *)(opt_lang_en ? DMM_COAT_EN : DMM_COAT_JP))
#define DMM_COAT_WITH_TIME_JP "%dm > 攻撃力が %i point %i 秒間上がった. \n"
#define DMM_COAT_WITH_TIME_EN "%dm > Attack point is %i up in %i sec. \n"
#define DMM_COAT_WITH_TIME ((char *)(opt_lang_en ? DMM_COAT_WITH_TIME_EN : DMM_COAT_WITH_TIME_JP))
#define DMM_SPELLUP_NO_JP "%dm > 魔力増幅と攻撃力上昇は同時に使えません."
#define DMM_SPELLUP_NO_EN "%dm > Can not use spell up magic with ATP up."
#define DMM_SPELLUP_NO ((char *)(opt_lang_en ? DMM_SPELLUP_NO_EN : DMM_SPELLUP_NO_JP))
#define DMM_SPELLUP_JP "%dm > 魔力が %i point 上がった. \n"
#define DMM_SPELLUP_EN "%dm > Spell point is %i up. \n"
#define DMM_SPELLUP ((char *)(opt_lang_en ? DMM_SPELLUP_EN : DMM_SPELLUP_JP))
#define DMM_PROTECT_PARTY_JP "%dm > %name は %vsname に /*.*/%s /*color=gray*/をかけた. \n"
#define DMM_PROTECT_PARTY_EN "%dm > %name casts %s for %vsname. \n"
#define DMM_PROTECT_PARTY ((char *)(opt_lang_en ? DMM_PROTECT_PARTY_EN : DMM_PROTECT_PARTY_JP))
#define DMM_PROTECT_JP "%dm > 防御率が %i%% 上がった. \n"
#define DMM_PROTECT_EN "%dm > Defence rate is %i%% up. \n"
#define DMM_PROTECT ((char *)(opt_lang_en ? DMM_PROTECT_EN : DMM_PROTECT_JP))
#define DMM_PROTECT_WITH_TIME_JP "%dm > 防御率が %i%% %i 秒間上がった. \n"
#define DMM_PROTECT_WITH_TIME_EN "%dm > Defence rate is %i%% up in %i sec. \n"
#define DMM_PROTECT_WITH_TIME ((char *)(opt_lang_en ? DMM_PROTECT_WITH_TIME_EN : DMM_PROTECT_WITH_TIME_JP))
#define DMM_SHELL_PARTY_JP "%dm > %name は %vsname に /*.*/%s /*color=gray*/をかけた. \n"
#define DMM_SHELL_PARTY_EN "%dm > %name casts %s for %vsname. \n"
#define DMM_SHELL_PARTY ((char *)(opt_lang_en ? DMM_SHELL_PARTY_EN : DMM_SHELL_PARTY_JP))
#define DMM_SHELL_JP "%dm > 魔法抵抗率が %i%% 上がった. \n"
#define DMM_SHELL_EN "%dm > Magic resistance rate is %i%% up. \n"
#define DMM_SHELL ((char *)(opt_lang_en ? DMM_SHELL_EN : DMM_SHELL_JP))
#define DMM_SHELL_WITH_TIME_JP "%dm > 魔法抵抗率が %i%% %i 秒間上がった. \n"
#define DMM_SHELL_WITH_TIME_EN "%dm > Magic resistance rate is %i%% up in %i sec. \n"
#define DMM_SHELL_WITH_TIME ((char *)(opt_lang_en ? DMM_SHELL_WITH_TIME_EN : DMM_SHELL_WITH_TIME_JP))
#define DMM_HASTE_PARTY_JP "%dm > %name は %vsname に /*.*/%s /*color=gray*/をかけた. \n"
#define DMM_HASTE_PARTY_EN "%dm > %name casts %s for %vsname. \n"
#define DMM_HASTE_PARTY ((char *)(opt_lang_en ? DMM_HASTE_PARTY_EN : DMM_HASTE_PARTY_JP))
#define DMM_HASTE_JP "%dm > 攻撃速度が %i%% 上がった. \n"
#define DMM_HASTE_EN "%dm > Attack speed is %i%% up. \n"
#define DMM_HASTE ((char *)(opt_lang_en ? DMM_HASTE_EN : DMM_HASTE_JP))
#define DMM_HASTE_WITH_TIME_JP "%dm > 攻撃速度が %i%% %i 秒間上がった. \n"
#define DMM_HASTE_WITH_TIME_EN "%dm > Attack speed is %i%% up in %i sec. \n"
#define DMM_HASTE_WITH_TIME ((char *)(opt_lang_en ? DMM_HASTE_WITH_TIME_EN : DMM_HASTE_WITH_TIME_JP))
#define DMM_ILLUSION_PARTY_JP "%dm > %name は %vsname に /*.*/%s /*color=gray*/をかけた. \n"
#define DMM_ILLUSION_PARTY_EN "%dm > %name casts %s for %vsname. \n"
#define DMM_ILLUSION_PARTY ((char *)(opt_lang_en ? DMM_ILLUSION_PARTY_EN : DMM_ILLUSION_PARTY_JP))
#define DMM_ILLUSION_JP "%dm > 魔法回避率が %i%% 上がった. \n"
#define DMM_ILLUSION_EN "%dm > Magic rejection rate is %i%% up. \n"
#define DMM_ILLUSION ((char *)(opt_lang_en ? DMM_ILLUSION_EN : DMM_ILLUSION_JP))
#define DMM_ILLUSION_WITH_TIME_JP "%dm > 魔法回避率が %i%% %i 秒間上がった. \n"
#define DMM_ILLUSION_WITH_TIME_EN "%dm > Magic rejection rate is %i%% up in %i sec. \n"
#define DMM_ILLUSION_WITH_TIME ((char *)(opt_lang_en ? DMM_ILLUSION_WITH_TIME_EN : DMM_ILLUSION_WITH_TIME_JP))
#define DMM_FORCEFIELD_JP "%dm > /*.*/%s /*color=gray*/が %i 秒間張られる. \n"
#define DMM_FORCEFIELD_EN "%dm > %s is appeared in %i sec. \n"
#define DMM_FORCEFIELD ((char *)(opt_lang_en ? DMM_FORCEFIELD_EN : DMM_FORCEFIELD_JP))
#define DMM_REFREXFIELD_JP "%dm > /*.*/%s /*color=gray*/が %i 秒間張られる. \n"
#define DMM_REFREXFIELD_EN "%dm > %s is appeared in %i sec. \n"
#define DMM_REFREXFIELD ((char *)(opt_lang_en ? DMM_REFREXFIELD_EN : DMM_REFREXFIELD_JP))
#define DMM_MIRROR_JP "%dm > /*.*/%s /*color=gray*/が %i 秒間張られる. \n"
#define DMM_MIRROR_EN "%dm > %s is appeared in %i sec. \n"
#define DMM_MIRROR ((char *)(opt_lang_en ? DMM_MIRROR_EN : DMM_MIRROR_JP))
#define DMM_VANISH_JP "%dm > /*.*/%s /*color=gray*/が %i 秒間張られる. \n"
#define DMM_VANISH_EN "%dm > %s is appeared in %i sec. \n"
#define DMM_VANISH ((char *)(opt_lang_en ? DMM_VANISH_EN : DMM_VANISH_JP))
#define DMM_CURE_SELF_JP "%dm > %name が /*.*/%s /*color=gray*/によって回復した. [/*color=+hp*/%i/*color=gray*/ hp] \n"
#define DMM_CURE_SELF_EN "%dm > %name is cured by %s. [/*color=+hp*/%i/*.*/ hp] \n"
#define DMM_CURE_SELF ((char *)(opt_lang_en ? DMM_CURE_SELF_EN : DMM_CURE_SELF_JP))
#define DMM_INVALID_EFC_MAGIC_JP "%dm > 魔法は無効だ! \n"
#define DMM_INVALID_EFC_MAGIC_EN "%dm > Effect magic is invalid! \n"
#define DMM_INVALID_EFC_MAGIC ((char *)(opt_lang_en ? DMM_INVALID_EFC_MAGIC_EN : DMM_INVALID_EFC_MAGIC_JP))
#define DMM_MAGIC_BLOCKED_THERE_JP "%dm > 魔法はそこでは効果がない.\n"
#define DMM_MAGIC_BLOCKED_THERE_EN "%dm > Magic effect is blocked there.\n"
#define DMM_MAGIC_BLOCKED_THERE ((char *)(opt_lang_en ? DMM_MAGIC_BLOCKED_THERE_EN : DMM_MAGIC_BLOCKED_THERE_JP))
#define DMM_INVALID_MAGICAL_JP "%dm > %vsname には無効だ. \n"
#define DMM_INVALID_MAGICAL_EN "%dm > Invalid to %vsname. \n"
#define DMM_INVALID_MAGICAL ((char *)(opt_lang_en ? DMM_INVALID_MAGICAL_EN : DMM_INVALID_MAGICAL_JP))
#define DMM_CURE_OTHER_JP "%dm > %name は %vsname を /*.*/%s /*color=gray*/で回復した. [/*color=+hp*/%i/*color=gray*/ hp] \n"
#define DMM_CURE_OTHER_EN "%dm > %name cured %vsname by %s. [/*color=+hp*/%i/*.*/ hp] \n"
#define DMM_CURE_OTHER ((char *)(opt_lang_en ? DMM_CURE_OTHER_EN : DMM_CURE_OTHER_JP))
#define DMM_MAGIC_EFFECT_APPEAR_JP "%dm > /*.*/%s /*color=gray*/の効果が現れた. \n"
#define DMM_MAGIC_EFFECT_APPEAR_EN "%dm > %s effect is appeared. \n"
#define DMM_MAGIC_EFFECT_APPEAR ((char *)(opt_lang_en ? DMM_MAGIC_EFFECT_APPEAR_EN : DMM_MAGIC_EFFECT_APPEAR_JP))
#define DMM_ERASE_SELF_JP "%dm > 魔法の効果が打ち消された. \n"
#define DMM_ERASE_SELF_EN "%dm > Magic effect is reduced. \n"
#define DMM_ERASE_SELF ((char *)(opt_lang_en ? DMM_ERASE_SELF_EN : DMM_ERASE_SELF_JP))
#define DMM_ERASE_OTHER_JP "%dm > %vsname に掛かっている魔法が /*.*/%s /*color=gray*/によって打ち消された.\n"
#define DMM_ERASE_OTHER_EN "%dm > %vsname's magic effect is reduced by %s.\n"
#define DMM_ERASE_OTHER ((char *)(opt_lang_en ? DMM_ERASE_OTHER_EN : DMM_ERASE_OTHER_JP))
#define DMM_CUREM_FLOW_JP "%dm > あなたの魔力が %vsname に流れ込んで行く. \n"
#define DMM_CUREM_FLOW_EN "%dm > your mana is flowing into %vsname. \n"
#define DMM_CUREM_FLOW ((char *)(opt_lang_en ? DMM_CUREM_FLOW_EN : DMM_CUREM_FLOW_JP))
#define DMM_CUREM_JP "%dm > %name は %vsname を /*.*/%s/*color=gray*/ で回復した. [/*color=+mp*/%i/*color=gray*/ mp] \n"
#define DMM_CUREM_EN "%dm > %name cured %vsname by %s. [/*color=+mp*/%i/*.*/ mp] \n"
#define DMM_CUREM ((char *)(opt_lang_en ? DMM_CUREM_EN : DMM_CUREM_JP))
#define DMM_ANTIDOTE_SELF_NO_JP "%dm > %name には効かなかった. \n"
#define DMM_ANTIDOTE_SELF_NO_EN "%dm > No effect to %name. \n"
#define DMM_ANTIDOTE_SELF_NO ((char *)(opt_lang_en ? DMM_ANTIDOTE_SELF_NO_EN : DMM_ANTIDOTE_SELF_NO_JP))
#define DMM_ANTIDOTE_SELF_JP "%dm > %name の毒が消えた. \n"
#define DMM_ANTIDOTE_SELF_EN "%dm > %name is removed poison. \n"
#define DMM_ANTIDOTE_SELF ((char *)(opt_lang_en ? DMM_ANTIDOTE_SELF_EN : DMM_ANTIDOTE_SELF_JP))
#define DMM_MAGIC_EFFECT_NO_JP "%dm > %vsname には効かなかった. \n"
#define DMM_MAGIC_EFFECT_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_MAGIC_EFFECT_NO ((char *)(opt_lang_en ? DMM_MAGIC_EFFECT_NO_EN : DMM_MAGIC_EFFECT_NO_JP))
#define DMM_MAGIC_EFFECT_NO_IL_JP "%dm > %vsname は Illusion の効果によって魔法攻撃を回避した. \n" /* Illusion魔法効果 added by NEO 20120206 */
#define DMM_MAGIC_EFFECT_NO_IL_EN "%dm > %vsname avoided the magic attack by the illusion. \n" /* Illusion魔法効果 added by NEO 20120206 */
#define DMM_MAGIC_EFFECT_NO_IL ((char *)(opt_lang_en ? DMM_MAGIC_EFFECT_NO_IL_EN : DMM_MAGIC_EFFECT_NO_IL_JP))
#define DMM_NPCA_HEAL_HP_JP "%dm > %vsname は /*color=+hp*/%i/*.*/ Hp回復した. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HEAL_HP_EN "%dm > %vsname recovered /*color=+hp*/%i/*.*/ hp. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HEAL_HP ((char *)(opt_lang_en ? DMM_NPCA_HEAL_HP_EN : DMM_NPCA_HEAL_HP_JP))
#define DMM_NPCA_HEAL_MP_JP "%dm > %vsname は /*color=+mp*/%i/*.*/ Mp回復した. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HEAL_MP_EN "%dm > %vsname recovered /*color=+mp*/%i/*.*/ mp. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HEAL_MP ((char *)(opt_lang_en ? DMM_NPCA_HEAL_MP_EN : DMM_NPCA_HEAL_MP_JP))
#define DMM_NPCA_HPDMG_JP "%dm > %vsname は /*color=-hp*/%i/*.*/ Hpのダメージを受けた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HPDMG_EN "%dm > %vsname is damaged /*color=-hp*/%i/*.*/ hp. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HPDMG ((char *)(opt_lang_en ? DMM_NPCA_HPDMG_EN : DMM_NPCA_HPDMG_JP))
#define DMM_NPCA_MPDMG_JP "%dm > %vsname は /*color=-mp*/%i/*.*/ Mpのダメージを受けた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_MPDMG_EN "%dm > %vsname is damaged /*color=-mp*/%i/*.*/ mp. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_MPDMG ((char *)(opt_lang_en ? DMM_NPCA_MPDMG_EN : DMM_NPCA_MPDMG_JP))
#define DMM_NPCA_DRAIN_JP "%dm > %vsname は %i level を奪われた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DRAIN_EN "%dm > %vsname lost %i level. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DRAIN ((char *)(opt_lang_en ? DMM_NPCA_DRAIN_EN : DMM_NPCA_DRAIN_JP))
#define DMM_NPCA_DIVIDEHP_JP "%dm > %vsname の Hp は %i%% に削られた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DIVIDEHP_EN "%dm > %vsname's Hp has divided to %i%%. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DIVIDEHP ((char *)(opt_lang_en ? DMM_NPCA_DIVIDEHP_EN : DMM_NPCA_DIVIDEHP_JP))
#define DMM_NPCA_DIVIDEMP_JP "%dm > %vsname の Mp は %i%% に削られた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DIVIDEMP_EN "%dm > %vsname's Mp has divided to %i%%. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DIVIDEMP ((char *)(opt_lang_en ? DMM_NPCA_DIVIDEMP_EN : DMM_NPCA_DIVIDEMP_JP))
#define DMM_NPCA_FUMBLE_JP "%dm > %vsname の %s が/*color=red*/叩き落された！ /*.*/ \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_FUMBLE_EN "%dm > %vsname /*color=red*/dropped/*.*/ %s! \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_FUMBLE ((char *)(opt_lang_en ? DMM_NPCA_FUMBLE_EN : DMM_NPCA_FUMBLE_JP))
#define DMM_NPCA_DEGRADE_JP "%dm > %vsname の %s が/*color=red*/劣化した！ /*.*/ \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DEGRADE_EN "%dm > %vsname's %s has /*color=red*/deteriorated! \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DEGRADE ((char *)(opt_lang_en ? DMM_NPCA_DEGRADE_EN : DMM_NPCA_DEGRADE_JP))
#define DMM_NPCA_DEGRADE_BROKEN_JP "%dm > %vsname の %s が/*color=red*/ぶっ壊れた！ /*.*/ \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DEGRADE_BROKEN_EN "%dm > %vsname's %s has /*color=red*/broken down! \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_DEGRADE_BROKEN ((char *)(opt_lang_en ? DMM_NPCA_DEGRADE_BROKEN_EN : DMM_NPCA_DEGRADE_BROKEN_JP))
#define DMM_NPCA_VANISH_JP "%dm > Vanish は %i 秒間効果を持続します. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_VANISH_EN "%dm > Vanish appeared in %i sec. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_VANISH ((char *)(opt_lang_en ? DMM_NPCA_VANISH_EN : DMM_NPCA_VANISH_JP))
#define DMM_NPCA_MIRROR_JP "%dm > Mirror は %i 秒間効果を持続します. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_MIRROR_EN "%dm > Mirror appeared in %i sec. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_MIRROR ((char *)(opt_lang_en ? DMM_NPCA_MIRROR_EN : DMM_NPCA_MIRROR_JP))
#define DMM_NPCA_COAT_UP_JP "%dm > %vsname の攻撃力が %i 上昇しました. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_COAT_UP_EN "%dm > %vsname's attack point is %i up. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_COAT_UP ((char *)(opt_lang_en ? DMM_NPCA_COAT_UP_EN : DMM_NPCA_COAT_UP_JP))
#define DMM_NPCA_COAT_DOWN_JP "%dm > %vsname の攻撃力が %i さがった. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_COAT_DOWN_EN "%dm > %vsname's attack point went down by %i. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_COAT_DOWN ((char *)(opt_lang_en ? DMM_NPCA_COAT_DOWN_EN : DMM_NPCA_COAT_DOWN_JP))
#define DMM_NPCA_SPELL_UP_JP "%dm > %vsname の魔力が %i 上昇しました. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SPELL_UP_EN "%dm > %vsname's magic power is %i up. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SPELL_UP ((char *)(opt_lang_en ? DMM_NPCA_SPELL_UP_EN : DMM_NPCA_SPELL_UP_JP))
#define DMM_NPCA_SPELL_DOWN_JP "%dm > %vsname の魔力が %i さがった. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SPELL_DOWN_EN "%dm > %vsname's magic power went down by %i. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SPELL_DOWN ((char *)(opt_lang_en ? DMM_NPCA_SPELL_DOWN_EN : DMM_NPCA_SPELL_DOWN_JP))
#define DMM_NPCA_PROTECT_UP_JP "%dm > %vsname の防御力が %i 上昇しました. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_PROTECT_UP_EN "%dm > %vsname's defense point is %i up. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_PROTECT_UP ((char *)(opt_lang_en ? DMM_NPCA_PROTECT_UP_EN : DMM_NPCA_PROTECT_UP_JP))
#define DMM_NPCA_PROTECT_DOWN_JP "%dm > %vsname の防御力が %i さがった. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_PROTECT_DOWN_EN "%dm > %vsname's defense point went down by %i. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_PROTECT_DOWN ((char *)(opt_lang_en ? DMM_NPCA_PROTECT_DOWN_EN : DMM_NPCA_PROTECT_DOWN_JP))
#define DMM_NPCA_SHELL_UP_JP "%dm > %vsname の魔法防御力が %i 上昇しました. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SHELL_UP_EN "%dm > %vsname's magic defense point is %i up. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SHELL_UP ((char *)(opt_lang_en ? DMM_NPCA_SHELL_UP_EN : DMM_NPCA_SHELL_UP_JP))
#define DMM_NPCA_SHELL_DOWN_JP "%dm > %vsname の魔法防御力が %i さがった. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SHELL_DOWN_EN "%dm > %vsname's magic defense point went down by %i. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_SHELL_DOWN ((char *)(opt_lang_en ? DMM_NPCA_SHELL_DOWN_EN : DMM_NPCA_SHELL_DOWN_JP))
#define DMM_NPCA_HASTE_UP_JP "%dm > %vsname の速度が %i 上昇しました. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HASTE_UP_EN "%dm > %vsname's speed is %i up. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HASTE_UP ((char *)(opt_lang_en ? DMM_NPCA_HASTE_UP_EN : DMM_NPCA_HASTE_UP_JP))
#define DMM_NPCA_HASTE_DOWN_JP "%dm > %vsname の速度が %i さがった. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HASTE_DOWN_EN "%dm > %vsname's speed went down by %i. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_HASTE_DOWN ((char *)(opt_lang_en ? DMM_NPCA_HASTE_DOWN_EN : DMM_NPCA_HASTE_DOWN_JP))
#define DMM_NPCA_ANTIDOTE_JP "%dm > %vsname の毒が消えた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_ANTIDOTE_EN "%dm > %vsname's poison is cured. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_ANTIDOTE ((char *)(opt_lang_en ? DMM_NPCA_ANTIDOTE_EN : DMM_NPCA_ANTIDOTE_JP))
#define DMM_NPCA_ANTIDOTE_SOFT_JP "%dm > %vsname の毒がやわらいだ. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_ANTIDOTE_SOFT_EN "%dm > Poison of %vsname is reduced. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_ANTIDOTE_SOFT ((char *)(opt_lang_en ? DMM_NPCA_ANTIDOTE_SOFT_EN : DMM_NPCA_ANTIDOTE_SOFT_JP))
#define DMM_NPCA_REMOVE_JP "%dm > %vsname の麻痺が消えた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_REMOVE_EN "%dm > %vsname's palsy is cured. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_REMOVE ((char *)(opt_lang_en ? DMM_NPCA_REMOVE_EN : DMM_NPCA_REMOVE_JP))
#define DMM_NPCA_REMOVE_SOFT_JP "%dm > %vsname の麻痺がやわらいだ. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_REMOVE_SOFT_EN "%dm > Palsy of %vsname is reduced. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_REMOVE_SOFT ((char *)(opt_lang_en ? DMM_NPCA_REMOVE_SOFT_EN : DMM_NPCA_REMOVE_SOFT_JP))
#define DMM_NPCA_AWAKEN_JP "%dm > %vsname は正気に戻った. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_AWAKEN_EN "%dm > %vsname is cured. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_AWAKEN ((char *)(opt_lang_en ? DMM_NPCA_AWAKEN_EN : DMM_NPCA_AWAKEN_JP))
#define DMM_NPCA_AWAKEN_SOFT_JP "%dm > %vsname はやや落ちついた. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_AWAKEN_SOFT_EN "%dm > %vsname calmed down a little. \n" /* NPC効果 (PHIDM NEO extension) */
#define DMM_NPCA_AWAKEN_SOFT ((char *)(opt_lang_en ? DMM_NPCA_AWAKEN_SOFT_EN : DMM_NPCA_AWAKEN_SOFT_JP))
#define DMM_PET_JOIN_JP "%dm > %s が仲間になった! \n"
#define DMM_PET_JOIN_EN "%dm > %s joined you! \n"
#define DMM_PET_JOIN ((char *)(opt_lang_en ? DMM_PET_JOIN_EN : DMM_PET_JOIN_JP))
#define DMM_PET_BITE_JP "%dm > %s は %vsname に噛みついた! [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_BITE_EN "%dm > %s bit %vsname! [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_BITE ((char *)(opt_lang_en ? DMM_PET_BITE_EN : DMM_PET_BITE_JP))
#define DMM_PET_MAGIC_JP "%dm > %s の魔法が %vsname を打った! [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_MAGIC_EN "%dm > %s's magic hit %vsname! [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_MAGIC ((char *)(opt_lang_en ? DMM_PET_MAGIC_EN : DMM_PET_MAGIC_JP))
#define DMM_PET_BARK_JP "%dm > %s は嬉しそうに吠えた. \n"
#define DMM_PET_BARK_EN "%dm > %s barked happily. \n"
#define DMM_PET_BARK ((char *)(opt_lang_en ? DMM_PET_BARK_EN : DMM_PET_BARK_JP))
#define DMM_PET_HEAL_JP "%dm > %s が %name を癒した. [/*color=+hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_HEAL_EN "%dm > %s healed %name. [/*color=+hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_HEAL ((char *)(opt_lang_en ? DMM_PET_HEAL_EN : DMM_PET_HEAL_JP))
#define DMM_PET_HEAL_EMG_JP "%dm > %s が慌てて %name に駆け寄った! [/*color=+hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_HEAL_EMG_EN "%dm > %s rushed to %name! [/*color=+hp*/%i/*color=gray*/ hp] \n"
#define DMM_PET_HEAL_EMG ((char *)(opt_lang_en ? DMM_PET_HEAL_EMG_EN : DMM_PET_HEAL_EMG_JP))
#define DMM_PET_TIRED_MP_JP "%dm > %s は魔力が尽きて休んでいる. \n"
#define DMM_PET_TIRED_MP_EN "%dm > %s is out of magic and resting. \n"
#define DMM_PET_TIRED_MP ((char *)(opt_lang_en ? DMM_PET_TIRED_MP_EN : DMM_PET_TIRED_MP_JP))
#define DMM_PET_TIRED_ST_JP "%dm > %s は疲れて休んでいる. \n"
#define DMM_PET_TIRED_ST_EN "%dm > %s is tired and resting. \n"
#define DMM_PET_TIRED_ST ((char *)(opt_lang_en ? DMM_PET_TIRED_ST_EN : DMM_PET_TIRED_ST_JP))
#define DMM_PET_RECOVER_JP "%dm > %s はすっかり元気を取り戻した. \n"
#define DMM_PET_RECOVER_EN "%dm > %s is fully rested. \n"
#define DMM_PET_RECOVER ((char *)(opt_lang_en ? DMM_PET_RECOVER_EN : DMM_PET_RECOVER_JP))
#define DMM_PET_NAME_PROMPT_JP "%dm > ペットの名前を言ってください. (何も言わなければ %s になります) \n"
#define DMM_PET_NAME_PROMPT_EN "%dm > Say a name for your pet. (Say nothing and it will be %s) \n"
#define DMM_PET_NAME_PROMPT ((char *)(opt_lang_en ? DMM_PET_NAME_PROMPT_EN : DMM_PET_NAME_PROMPT_JP))
#define DMM_PET_RENAME_PROMPT_JP "%dm > ペットの新しい名前を言ってください. (何も言わなければ %s のままです) \n"
#define DMM_PET_RENAME_PROMPT_EN "%dm > Say a new name for your pet. (Say nothing to keep %s) \n"
#define DMM_PET_RENAME_PROMPT ((char *)(opt_lang_en ? DMM_PET_RENAME_PROMPT_EN : DMM_PET_RENAME_PROMPT_JP))
#define DMM_PET_NAMED_JP "%dm > ペットの名前は %s に決まった. \n"
#define DMM_PET_NAMED_EN "%dm > Your pet is now named %s. \n"
#define DMM_PET_NAMED ((char *)(opt_lang_en ? DMM_PET_NAMED_EN : DMM_PET_NAMED_JP))
#define DMM_PET_NAME_DEFAULT_JP "%dm > ペットの名前は %s になった. \n"
#define DMM_PET_NAME_DEFAULT_EN "%dm > Your pet is named %s. \n"
#define DMM_PET_NAME_DEFAULT ((char *)(opt_lang_en ? DMM_PET_NAME_DEFAULT_EN : DMM_PET_NAME_DEFAULT_JP))
#define DMM_PET_REL_PROMPT_JP "%dm > 本当に %s と別れますか? 別れるなら「はい」と言ってください. \n"
#define DMM_PET_REL_PROMPT_EN "%dm > Really part with %s? Say yes to part. \n"
#define DMM_PET_REL_PROMPT ((char *)(opt_lang_en ? DMM_PET_REL_PROMPT_EN : DMM_PET_REL_PROMPT_JP))
#define DMM_PET_RELEASED_JP "%dm > %s と別れた. \n"
#define DMM_PET_RELEASED_EN "%dm > You parted with %s. \n"
#define DMM_PET_RELEASED ((char *)(opt_lang_en ? DMM_PET_RELEASED_EN : DMM_PET_RELEASED_JP))
#define DMM_PET_REL_CANCEL_JP "%dm > 別れるのをやめた. \n"
#define DMM_PET_REL_CANCEL_EN "%dm > You decided to stay together. \n"
#define DMM_PET_REL_CANCEL ((char *)(opt_lang_en ? DMM_PET_REL_CANCEL_EN : DMM_PET_REL_CANCEL_JP))
#define DMM_PET_ALREADY_JP "%dm > %s は既に連れている. \n"
#define DMM_PET_ALREADY_EN "%dm > %s is already with you. \n"
#define DMM_PET_ALREADY ((char *)(opt_lang_en ? DMM_PET_ALREADY_EN : DMM_PET_ALREADY_JP))
#define DMM_PET_NONE_JP "%dm > ペットは連れていない. \n"
#define DMM_PET_NONE_EN "%dm > You have no pet. \n"
#define DMM_PET_NONE ((char *)(opt_lang_en ? DMM_PET_NONE_EN : DMM_PET_NONE_JP))
#define DMM_PET_RESTORED_JP "%dm > %s はすっかり元気になった. \n"
#define DMM_PET_RESTORED_EN "%dm > %s is fully recovered. \n"
#define DMM_PET_RESTORED ((char *)(opt_lang_en ? DMM_PET_RESTORED_EN : DMM_PET_RESTORED_JP))
#define DMM_DEGRADE_JP "%dm > %vsname の攻撃力が %i point /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_DEGRADE_EN "%dm > %vsname's ATP is %i down by %s. \n"
#define DMM_DEGRADE ((char *)(opt_lang_en ? DMM_DEGRADE_EN : DMM_DEGRADE_JP))
#define DMM_DEGRADE_WITH_TIME_JP "%dm > %vsname の攻撃力が %i point %i 秒間 /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_DEGRADE_WITH_TIME_EN "%dm > %vsname's ATP is %i down in %i sec by %s. \n"
#define DMM_DEGRADE_WITH_TIME ((char *)(opt_lang_en ? DMM_DEGRADE_WITH_TIME_EN : DMM_DEGRADE_WITH_TIME_JP))
#define DMM_SPELLDOWN_JP "%dm > %vsname の魔力が %i point /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_SPELLDOWN_EN "%dm > %vsname's Magic is %i down by %s. \n"
#define DMM_SPELLDOWN ((char *)(opt_lang_en ? DMM_SPELLDOWN_EN : DMM_SPELLDOWN_JP))
#define DMM_APROTECT_JP "%dm > %vsname の防御率が %i%% /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_APROTECT_EN "%dm > %vsname's DFP is %i%% down by %s. \n"
#define DMM_APROTECT ((char *)(opt_lang_en ? DMM_APROTECT_EN : DMM_APROTECT_JP))
#define DMM_APROTECT_WITH_TIME_JP "%dm > %vsname の防御率が %i%% %i 秒間 /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_APROTECT_WITH_TIME_EN "%dm > %vsname's DFP is %i%% down in %i sec by %s. \n"
#define DMM_APROTECT_WITH_TIME ((char *)(opt_lang_en ? DMM_APROTECT_WITH_TIME_EN : DMM_APROTECT_WITH_TIME_JP))
#define DMM_ASHELL_JP "%dm > %vsname の魔法抵抗率が %i%% /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_ASHELL_EN "%dm > %vsname's MRP is %i%% down by %s. \n"
#define DMM_ASHELL ((char *)(opt_lang_en ? DMM_ASHELL_EN : DMM_ASHELL_JP))
#define DMM_ASHELL_WITH_TIME_JP "%dm > %vsname の魔法抵抗率が %i%% %i 秒間 /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_ASHELL_WITH_TIME_EN "%dm > %vsname's MRP is %i%% down in %i sec by %s. \n"
#define DMM_ASHELL_WITH_TIME ((char *)(opt_lang_en ? DMM_ASHELL_WITH_TIME_EN : DMM_ASHELL_WITH_TIME_JP))
#define DMM_SLOW_JP "%dm > %vsname の速度が %i%% /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_SLOW_EN "%dm > %vsname's speed is %i%% down by %s. \n"
#define DMM_SLOW ((char *)(opt_lang_en ? DMM_SLOW_EN : DMM_SLOW_JP))
#define DMM_SLOW_WITH_TIME_JP "%dm > %vsname の速度が %i%% %i 秒間 /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_SLOW_WITH_TIME_EN "%dm > %vsname's speed is %i%% down %i sec by %s. \n"
#define DMM_SLOW_WITH_TIME ((char *)(opt_lang_en ? DMM_SLOW_WITH_TIME_EN : DMM_SLOW_WITH_TIME_JP))
#define DMM_CONTRAST_JP "%dm > %vsname の魔法回避率が %i%% /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_CONTRAST_EN "%dm > %vsname's magic rejection rate is %i%% down. \n"
#define DMM_CONTRAST ((char *)(opt_lang_en ? DMM_CONTRAST_EN : DMM_CONTRAST_JP))
#define DMM_CONTRAST_WITH_TIME_JP "%dm > %vsname の魔法回避率が %i%% %i 秒間 /*.*/%s /*color=gray*/によって下がった. \n"
#define DMM_CONTRAST_WITH_TIME_EN "%dm > %vsname's magic rejection rate is %i%% down in %i sec by %s. \n"
#define DMM_CONTRAST_WITH_TIME ((char *)(opt_lang_en ? DMM_CONTRAST_WITH_TIME_EN : DMM_CONTRAST_WITH_TIME_JP))
#define DMM_POISON_NO_JP "%dm > %vsname には効果がない. \n"
#define DMM_POISON_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_POISON_NO ((char *)(opt_lang_en ? DMM_POISON_NO_EN : DMM_POISON_NO_JP))
#define DMM_POISON_JP "%dm > %vsname は %i lv の毒を /*.*/%s /*color=gray*/によって受けた. \n"
#define DMM_POISON_EN "%dm > %vsname is %i lv poisoned by %s. \n"
#define DMM_POISON ((char *)(opt_lang_en ? DMM_POISON_EN : DMM_POISON_JP))
#define DMM_PALSY_NO_JP "%dm > %vsname には効果がない. \n"
#define DMM_PALSY_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_PALSY_NO ((char *)(opt_lang_en ? DMM_PALSY_NO_EN : DMM_PALSY_NO_JP))
#define DMM_PALSY_JP "%dm > %vsname は %i 秒間 /*.*/%s /*color=gray*/によって麻痺した. \n"
#define DMM_PALSY_EN "%dm > %vsname is paralyzed in %i sec by %s. \n"
#define DMM_PALSY ((char *)(opt_lang_en ? DMM_PALSY_EN : DMM_PALSY_JP))
#define DMM_PANIC_NO_JP "%dm > %vsname には効果がない. \n"
#define DMM_PANIC_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_PANIC_NO ((char *)(opt_lang_en ? DMM_PANIC_NO_EN : DMM_PANIC_NO_JP))
#define DMM_PANIC_JP "%dm > %vsname は %i lv のパニックを /*.*/%s /*color=gray*/によって受けた. \n"
#define DMM_PANIC_EN "%dm > %vsname is %i lv paniced by %s. \n"
#define DMM_PANIC ((char *)(opt_lang_en ? DMM_PANIC_EN : DMM_PANIC_JP))
#define DMM_CONFUSE_NO_JP "%dm > %vsname には効果がない. \n"
#define DMM_CONFUSE_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_CONFUSE_NO ((char *)(opt_lang_en ? DMM_CONFUSE_NO_EN : DMM_CONFUSE_NO_JP))
#define DMM_CONFUSE_JP "%dm > %vsname は %i 秒間 /*.*/%s /*color=gray*/によって混乱した. \n"
#define DMM_CONFUSE_EN "%dm > %vsname is confused in %i sec by %s. \n"
#define DMM_CONFUSE ((char *)(opt_lang_en ? DMM_CONFUSE_EN : DMM_CONFUSE_JP))
#define DMM_BERSERK_NO_JP "%dm > %vsname には効果がない. \n"
#define DMM_BERSERK_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_BERSERK_NO ((char *)(opt_lang_en ? DMM_BERSERK_NO_EN : DMM_BERSERK_NO_JP))
#define DMM_BERSERK_JP "%dm > %vsname は %i 秒間 /*.*/%s /*color=gray*/によって狂暴化した. \n"
#define DMM_BERSERK_EN "%dm > %vsname is berserked in %i sec by %s. \n"
#define DMM_BERSERK ((char *)(opt_lang_en ? DMM_BERSERK_EN : DMM_BERSERK_JP))
#define DMM_SILENT_NO_JP "%dm > %vsname には効果がない. \n"
#define DMM_SILENT_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_SILENT_NO ((char *)(opt_lang_en ? DMM_SILENT_NO_EN : DMM_SILENT_NO_JP))
#define DMM_SILENT_ALREADY_JP "%dm > %vsname は既に沈黙している. \n"
#define DMM_SILENT_ALREADY_EN "%dm > %vsname is already silent. \n"
#define DMM_SILENT_ALREADY ((char *)(opt_lang_en ? DMM_SILENT_ALREADY_EN : DMM_SILENT_ALREADY_JP))
#define DMM_SILENT_JP "%dm > %vsname は %i 秒間 /*.*/%s /*color=gray*/によって黙らされた. \n"
#define DMM_SILENT_EN "%dm > %vsname is silent in %i sec by %s. \n"
#define DMM_SILENT ((char *)(opt_lang_en ? DMM_SILENT_EN : DMM_SILENT_JP))
#define DMM_ANTIDOTE_OTHER_NO_JP "%dm > %vsname には効かなかった. \n"
#define DMM_ANTIDOTE_OTHER_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_ANTIDOTE_OTHER_NO ((char *)(opt_lang_en ? DMM_ANTIDOTE_OTHER_NO_EN : DMM_ANTIDOTE_OTHER_NO_JP))
#define DMM_ANTIDOTE_OTHER_JP "%dm > %vsname は /*.*/%s /*color=gray*/によって解毒した. \n"
#define DMM_ANTIDOTE_OTHER_EN "%dm > %vsname is removed poison by %s. \n"
#define DMM_ANTIDOTE_OTHER ((char *)(opt_lang_en ? DMM_ANTIDOTE_OTHER_EN : DMM_ANTIDOTE_OTHER_JP))
#define DMM_REMOVE_NO_JP "%dm > %vsname には効かなかった. \n"
#define DMM_REMOVE_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_REMOVE_NO ((char *)(opt_lang_en ? DMM_REMOVE_NO_EN : DMM_REMOVE_NO_JP))
#define DMM_REMOVE_JP "%dm > %vsname は /*.*/%s /*color=gray*/によって麻痺が消えた. \n"
#define DMM_REMOVE_EN "%dm > %vsname is removed palsy by %s. \n"
#define DMM_REMOVE ((char *)(opt_lang_en ? DMM_REMOVE_EN : DMM_REMOVE_JP))
#define DMM_AWAKEN_NO_JP "%dm > %vsname には効かなかった. \n"
#define DMM_AWAKEN_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_AWAKEN_NO ((char *)(opt_lang_en ? DMM_AWAKEN_NO_EN : DMM_AWAKEN_NO_JP))
#define DMM_AWAKEN_JP "%dm > %vsname は /*.*/%s /*color=gray*/によって目が覚めた. \n"
#define DMM_AWAKEN_EN "%dm > %vsname is awaken by %s. \n"
#define DMM_AWAKEN ((char *)(opt_lang_en ? DMM_AWAKEN_EN : DMM_AWAKEN_JP))
#define DMM_BLIND_JP "%dm > %vsname は %i 秒間 /*.*/%s /*color=gray*/によって視力を奪われた. \n"
#define DMM_BLIND_EN "%dm > %vsname is blinded in %i sec by %s. \n"
#define DMM_BLIND ((char *)(opt_lang_en ? DMM_BLIND_EN : DMM_BLIND_JP))
#define DMM_DIVIDEHP_NO_JP "%dm > %vsname には効かなかった. \n"
#define DMM_DIVIDEHP_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_DIVIDEHP_NO ((char *)(opt_lang_en ? DMM_DIVIDEHP_NO_EN : DMM_DIVIDEHP_NO_JP))
#define DMM_DIVIDEHP_ATTACK_JP "%dm > %name は %vsname を /*.*/%s /*color=gray*/で攻撃した. \n"
#define DMM_DIVIDEHP_ATTACK_EN "%dm > %name attacked %vsname by %s. \n"
#define DMM_DIVIDEHP_ATTACK ((char *)(opt_lang_en ? DMM_DIVIDEHP_ATTACK_EN : DMM_DIVIDEHP_ATTACK_JP))
#define DMM_DIVIDEHP_JP "%dm > %vsname の hp は 1/%i に削られた. \n"
#define DMM_DIVIDEHP_EN "%dm > %vsname's hp has down to 1/%i. \n"
#define DMM_DIVIDEHP ((char *)(opt_lang_en ? DMM_DIVIDEHP_EN : DMM_DIVIDEHP_JP))
#define DMM_DIVIDEMP_NO_JP "%dm > %vsname には効かなかった. \n"
#define DMM_DIVIDEMP_NO_EN "%dm > No effect to %vsname. \n"
#define DMM_DIVIDEMP_NO ((char *)(opt_lang_en ? DMM_DIVIDEMP_NO_EN : DMM_DIVIDEMP_NO_JP))
#define DMM_DIVIDEMP_ATTACK_JP "%dm > %name は %vsname を /*.*/%s /*color=gray*/で攻撃した. \n"
#define DMM_DIVIDEMP_ATTACK_EN "%dm > %name attacked %vsname by %s. \n"
#define DMM_DIVIDEMP_ATTACK ((char *)(opt_lang_en ? DMM_DIVIDEMP_ATTACK_EN : DMM_DIVIDEMP_ATTACK_JP))
#define DMM_DIVIDEMP_JP "%dm > %vsname の mp は 1/%i に削られた. \n"
#define DMM_DIVIDEMP_EN "%dm > %vsname's mp has down to 1/%i. \n"
#define DMM_DIVIDEMP ((char *)(opt_lang_en ? DMM_DIVIDEMP_EN : DMM_DIVIDEMP_JP))
#define DMM_MAGIC_FIRE_JP "%dm > /*.*/%s /*color=gray*/を撃った. \n"
#define DMM_MAGIC_FIRE_EN "%dm > %s is fired. \n"
#define DMM_MAGIC_FIRE ((char *)(opt_lang_en ? DMM_MAGIC_FIRE_EN : DMM_MAGIC_FIRE_JP))
#define DMM_MAGIC_REFLECT_JP "%dm > /*.*/%s /*color=gray*/は %vsname に跳ね返された! \n"
#define DMM_MAGIC_REFLECT_EN "%dm > %s is reflected by %vsname! \n"
#define DMM_MAGIC_REFLECT ((char *)(opt_lang_en ? DMM_MAGIC_REFLECT_EN : DMM_MAGIC_REFLECT_JP))
#define DMM_MAGIC_SPHERE_JP "%dm > /*.*/%s /*color=gray*/が発動した. \n"
#define DMM_MAGIC_SPHERE_EN "%dm > %s is appeared. \n"
#define DMM_MAGIC_SPHERE ((char *)(opt_lang_en ? DMM_MAGIC_SPHERE_EN : DMM_MAGIC_SPHERE_JP))
#define DMM_AREA_EXCHANGE_JP "%dm > あなたのマナが大いなる力へと変わっていく.... \n"
#define DMM_AREA_EXCHANGE_EN "%dm > your mana is exchanging to power.... \n"
#define DMM_AREA_EXCHANGE ((char *)(opt_lang_en ? DMM_AREA_EXCHANGE_EN : DMM_AREA_EXCHANGE_JP))
#define DMM_AREA_EXCHANGE_NO_JP "%dm > 力への変換が打ち消された. \n"
#define DMM_AREA_EXCHANGE_NO_EN "%dm > your mana can not exchanging to power. \n"
#define DMM_AREA_EXCHANGE_NO ((char *)(opt_lang_en ? DMM_AREA_EXCHANGE_NO_EN : DMM_AREA_EXCHANGE_NO_JP))
#define DMM_AREA_EXCHANGE_STOP_JP "%dm > 力への変換が止まった. \n"
#define DMM_AREA_EXCHANGE_STOP_EN "%dm > stop exchanging. \n"
#define DMM_AREA_EXCHANGE_STOP ((char *)(opt_lang_en ? DMM_AREA_EXCHANGE_STOP_EN : DMM_AREA_EXCHANGE_STOP_JP))
#define DMM_AREA_EXCHANGE_COMP_JP "%dm > /*.*/%s /*color=gray*/が発動した. \n"
#define DMM_AREA_EXCHANGE_COMP_EN "%dm > %s is exchanged. \n"
#define DMM_AREA_EXCHANGE_COMP ((char *)(opt_lang_en ? DMM_AREA_EXCHANGE_COMP_EN : DMM_AREA_EXCHANGE_COMP_JP))
#define DMM_AREA_ATTACK_JP "%dm > %name は %vsname を /*.*/%s /*color=gray*/で攻撃した. \n"
#define DMM_AREA_ATTACK_EN "%dm > %name attacked %vsname by %s \n"
#define DMM_AREA_ATTACK ((char *)(opt_lang_en ? DMM_AREA_ATTACK_EN : DMM_AREA_ATTACK_JP))
#define DMM_AREA_DEFEND_JP "%dm > %vsname は %s 防いだ. \n"
#define DMM_AREA_DEFEND_EN "%dm > %vsname defended by %s. \n"
#define DMM_AREA_DEFEND ((char *)(opt_lang_en ? DMM_AREA_DEFEND_EN : DMM_AREA_DEFEND_JP))
#define DMM_AREA_DEF_HELMET_JP "兜で"
#define DMM_AREA_DEF_HELMET_EN "helmet"
#define DMM_AREA_DEF_HELMET ((char *)(opt_lang_en ? DMM_AREA_DEF_HELMET_EN : DMM_AREA_DEF_HELMET_JP))
#define DMM_AREA_DEF_STONEHEAD_JP "石頭で"
#define DMM_AREA_DEF_STONEHEAD_EN "stonehead"
#define DMM_AREA_DEF_STONEHEAD ((char *)(opt_lang_en ? DMM_AREA_DEF_STONEHEAD_EN : DMM_AREA_DEF_STONEHEAD_JP))
#define DMM_AREA_DEF_UMBRELLA_JP "傘で"
#define DMM_AREA_DEF_UMBRELLA_EN "umbrella"
#define DMM_AREA_DEF_UMBRELLA ((char *)(opt_lang_en ? DMM_AREA_DEF_UMBRELLA_EN : DMM_AREA_DEF_UMBRELLA_JP))
#define DMM_AREA_DEF_FLY_JP "飛んで"
#define DMM_AREA_DEF_FLY_EN "flying"
#define DMM_AREA_DEF_FLY ((char *)(opt_lang_en ? DMM_AREA_DEF_FLY_EN : DMM_AREA_DEF_FLY_JP))
#define DMM_INVALID_ANY_MAGIC_JP "%dm > どんな魔法も無効だ! \n"
#define DMM_INVALID_ANY_MAGIC_EN "%dm > Any type of magic is invalid! \n"
#define DMM_INVALID_ANY_MAGIC ((char *)(opt_lang_en ? DMM_INVALID_ANY_MAGIC_EN : DMM_INVALID_ANY_MAGIC_JP))
#define DMM_INVALID_ENG_MAGIC_JP "%dm > エネルギー魔法は無効だ! \n"
#define DMM_INVALID_ENG_MAGIC_EN "%dm > Energy magic is invalid! \n"
#define DMM_INVALID_ENG_MAGIC ((char *)(opt_lang_en ? DMM_INVALID_ENG_MAGIC_EN : DMM_INVALID_ENG_MAGIC_JP))
#define DMM_INVALID_PHY_MAGIC_JP "%dm > 物理魔法は無効だ! \n"
#define DMM_INVALID_PHY_MAGIC_EN "%dm > Physical magic is invalid! \n"
#define DMM_INVALID_PHY_MAGIC ((char *)(opt_lang_en ? DMM_INVALID_PHY_MAGIC_EN : DMM_INVALID_PHY_MAGIC_JP))
#define DMM_ABS_FROM_MAGIC_JP "%dm > %vsname は %name の %s を吸収した. [/*color=+hp*/%i/*color=gray*/ mp] \n"
#define DMM_ABS_FROM_MAGIC_EN "%dm > %vsname absorbed from %name's magic by %s. [/*color=+hp*/%i/*.*/ mp]\n"
#define DMM_ABS_FROM_MAGIC ((char *)(opt_lang_en ? DMM_ABS_FROM_MAGIC_EN : DMM_ABS_FROM_MAGIC_JP))
#define DMM_MAGIC_MP_JP "%dm > %name は %vsname を /*.*/%s /*color=gray*/で攻撃した. [/*color=-mp*/%i/*color=gray*/ mp] \n"
#define DMM_MAGIC_MP_EN "%dm > %name attacked %vsname by %s. [/*color=-mp*/%i/*.*/ mp] \n"
#define DMM_MAGIC_MP ((char *)(opt_lang_en ? DMM_MAGIC_MP_EN : DMM_MAGIC_MP_JP))
#define DMM_MAGIC_HP_JP "%dm > %name は %vsname を /*.*/%s /*color=gray*/で攻撃した. [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_MAGIC_HP_EN "%dm > %name attacked %vsname by %s. [/*color=-hp*/%i/*.*/ hp] \n"
#define DMM_MAGIC_HP ((char *)(opt_lang_en ? DMM_MAGIC_HP_EN : DMM_MAGIC_HP_JP))
#define DMM_ABS_FROM_TRAP_JP "%dm > %vsname は %s を吸収した. [/*color=+hp*/%i/*color=gray*/ mp] \n"
#define DMM_ABS_FROM_TRAP_EN "%dm > %vsname absorbed from %s. [/*color=+hp*/%i/*.*/ mp] \n"
#define DMM_ABS_FROM_TRAP ((char *)(opt_lang_en ? DMM_ABS_FROM_TRAP_EN : DMM_ABS_FROM_TRAP_JP))
#define DMM_TRAP_MP_JP "%dm > %vsname は %s からダメージを受けた. [/*color=-mp*/%i/*color=gray*/ mp] \n"
#define DMM_TRAP_MP_EN "%dm > %vsname is damaged by %s. [/*color=-mp*/%i/*.*/ mp] \n"
#define DMM_TRAP_MP ((char *)(opt_lang_en ? DMM_TRAP_MP_EN : DMM_TRAP_MP_JP))
#define DMM_TRAP_HP_JP "%dm > %vsname は %s からダメージを受けた. [/*color=-hp*/%i/*color=gray*/ hp] \n"
#define DMM_TRAP_HP_EN "%dm > %vsname is damaged by %s. [/*color=-hp*/%i/*.*/ hp] \n"
#define DMM_TRAP_HP ((char *)(opt_lang_en ? DMM_TRAP_HP_EN : DMM_TRAP_HP_JP))
#define DMM_NO_ITEM_THERE_JP "%dm > あそこにはアイテムがない. \n"
#define DMM_NO_ITEM_THERE_EN "%dm > There is no item. \n"
#define DMM_NO_ITEM_THERE ((char *)(opt_lang_en ? DMM_NO_ITEM_THERE_EN : DMM_NO_ITEM_THERE_JP))
#define DMM_SAVELIFE_EXCHANGE_JP "%dm > あなたの命が光へと変わっていく.... \n"
#define DMM_SAVELIFE_EXCHANGE_EN "%dm > your life is exchanging to light.... \n"
#define DMM_SAVELIFE_EXCHANGE ((char *)(opt_lang_en ? DMM_SAVELIFE_EXCHANGE_EN : DMM_SAVELIFE_EXCHANGE_JP))
#define DMM_SAVELIFE_JP "%dm > %vsname は %i 秒間 死より護られる. \n"
#define DMM_SAVELIFE_EN "%dm > %vsname is saved from the dead in %i seconds. \n"
#define DMM_SAVELIFE ((char *)(opt_lang_en ? DMM_SAVELIFE_EN : DMM_SAVELIFE_JP))
#define DMM_SACRIFICE_JP "%dm > %name は己を犠牲に奉げた. \n"
#define DMM_SACRIFICE_EN "%dm > %name sacrifice self. \n"
#define DMM_SACRIFICE ((char *)(opt_lang_en ? DMM_SACRIFICE_EN : DMM_SACRIFICE_JP))
#define DMM_CHARGESPL_NO_INHRNT_JP "%dm > 固有魔法は封印できません.\n"
#define DMM_CHARGESPL_NO_INHRNT_EN "%dm > Inherent magic can't be charged.\n"
#define DMM_CHARGESPL_NO_INHRNT ((char *)(opt_lang_en ? DMM_CHARGESPL_NO_INHRNT_EN : DMM_CHARGESPL_NO_INHRNT_JP))
#define DMM_CHARGESPL_NO_TAX_JP "%dm > 封印税が払えません. \n"
#define DMM_CHARGESPL_NO_TAX_EN "%dm > Can not pay 'charge spell tax'. \n"
#define DMM_CHARGESPL_NO_TAX ((char *)(opt_lang_en ? DMM_CHARGESPL_NO_TAX_EN : DMM_CHARGESPL_NO_TAX_JP))
#define DMM_CHARGESPL_FAIL_JP "%dm > /*.*/%wpn /*color=-mp*/は砕け散った!/*.*/\n"
#define DMM_CHARGESPL_FAIL_EN "%dm > /*color=-mp*/%wpn is exploded!/*.*/\n"
#define DMM_CHARGESPL_FAIL ((char *)(opt_lang_en ? DMM_CHARGESPL_FAIL_EN : DMM_CHARGESPL_FAIL_JP))
#define DMM_CHARGESPL_SUCCESS_JP "%dm > /*.*/%wpn /*color=+mp*/は眩い光に包まれた!/*.*/\n"
#define DMM_CHARGESPL_SUCCESS_EN "%dm > /*color=+mp*/%wpn is enveloped in flash!/*.*/\n"
#define DMM_CHARGESPL_SUCCESS ((char *)(opt_lang_en ? DMM_CHARGESPL_SUCCESS_EN : DMM_CHARGESPL_SUCCESS_JP))
#define DMM_USE_ARMOR_JP "%dm > %name は /*.*/%arm /*color=gray*/を身に付けた. \n"
#define DMM_USE_ARMOR_EN "%dm > %name equip %arm. \n"
#define DMM_USE_ARMOR ((char *)(opt_lang_en ? DMM_USE_ARMOR_EN : DMM_USE_ARMOR_JP))
#define DMM_USE_WEAPON_JP "%dm > %name は /*.*/%wpn /*color=gray*/を手にした. \n"
#define DMM_USE_WEAPON_EN "%dm > %name equip %wpn. \n"
#define DMM_USE_WEAPON ((char *)(opt_lang_en ? DMM_USE_WEAPON_EN : DMM_USE_WEAPON_JP))
#define DMM_EATFOOD_ALL_SPH_JP "%dm > %name は /*.*/%s /*color=gray*/で回復した. [/*color=+mp*/ALL/*.*/ mp] \n"
#define DMM_EATFOOD_ALL_SPH_EN "%dm > %name is cured by %s. [/*color=+mp*/ALL/*.*/ mp] \n"
#define DMM_EATFOOD_ALL_SPH ((char *)(opt_lang_en ? DMM_EATFOOD_ALL_SPH_EN : DMM_EATFOOD_ALL_SPH_JP))
#define DMM_EATFOOD_ALL_SLF_JP "%dm > %name は /*color=+mp*/all/*.*/ mp 回復した. \n"
#define DMM_EATFOOD_ALL_SLF_EN "%dm > %name cured /*color=+mp*/all/*.*/ mp. \n"
#define DMM_EATFOOD_ALL_SLF ((char *)(opt_lang_en ? DMM_EATFOOD_ALL_SLF_EN : DMM_EATFOOD_ALL_SLF_JP))
#define DMM_EATFOOD_SPH_JP "%dm > %name は /*.*/%s /*color=gray*/で回復した. [/*color=+mp*/%i/*.*/ mp] \n"
#define DMM_EATFOOD_SPH_EN "%dm > %name is cured by %s. [/*color=+mp*/%i/*.*/ mp] \n"
#define DMM_EATFOOD_SPH ((char *)(opt_lang_en ? DMM_EATFOOD_SPH_EN : DMM_EATFOOD_SPH_JP))
#define DMM_EATFOOD_SLF_JP "%dm > %name は /*color=+mp*/%i/*.*/ mp 回復した. \n"
#define DMM_EATFOOD_SLF_EN "%dm > %name cured /*color=+mp*/%i/*.*/ mp. \n"
#define DMM_EATFOOD_SLF ((char *)(opt_lang_en ? DMM_EATFOOD_SLF_EN : DMM_EATFOOD_SLF_JP))
#define DMM_EATFOOD_SPOILE_SPH_JP "%dm > /*.*/%s /*color=red*/は腐っている !/*.*/\n"
#define DMM_EATFOOD_SPOILE_SPH_EN "%dm > /*color=red*/%s is spoiled !/*.*/\n"
#define DMM_EATFOOD_SPOILE_SPH ((char *)(opt_lang_en ? DMM_EATFOOD_SPOILE_SPH_EN : DMM_EATFOOD_SPOILE_SPH_JP))
#define DMM_EATFOOD_SPOILE_SLF_JP "%dm > /*.*/%s /*color=red*/は腐っていた !/*.*/\n"
#define DMM_EATFOOD_SPOILE_SLF_EN "%dm > /*color=red*/%s was spoiled !/*.*/\n"
#define DMM_EATFOOD_SPOILE_SLF ((char *)(opt_lang_en ? DMM_EATFOOD_SPOILE_SLF_EN : DMM_EATFOOD_SPOILE_SLF_JP))
#define DMM_EATFOOD_IRNSTM_SLF_JP "%dm > しかし気にしなかった. \n"
#define DMM_EATFOOD_IRNSTM_SLF_EN "%dm > But you don't mind. \n"
#define DMM_EATFOOD_IRNSTM_SLF ((char *)(opt_lang_en ? DMM_EATFOOD_IRNSTM_SLF_EN : DMM_EATFOOD_IRNSTM_SLF_JP))
#define DMM_EATFOOD_IRNSTM_SPH_JP "%dm > しかし %name は %i mp 回復した. \n"
#define DMM_EATFOOD_IRNSTM_SPH_EN "%dm > but %name is cured %i mp. \n"
#define DMM_EATFOOD_IRNSTM_SPH ((char *)(opt_lang_en ? DMM_EATFOOD_IRNSTM_SPH_EN : DMM_EATFOOD_IRNSTM_SPH_JP))
#define DMM_EATFOOD_DAMAGE_SPH_JP "%dm > %name は /*.*/%s /*color=gray*/でダメージを受けた. [/*color=-mp*/%i/*color=gray*/ mp]\n"
#define DMM_EATFOOD_DAMAGE_SPH_EN "%dm > %name is damaged by %s. [/*color=-mp*/%i/*.*/ mp]\n"
#define DMM_EATFOOD_DAMAGE_SPH ((char *)(opt_lang_en ? DMM_EATFOOD_DAMAGE_SPH_EN : DMM_EATFOOD_DAMAGE_SPH_JP))
#define DMM_EATFOOD_DAMAGE_SLF_JP "%dm > %name は食中毒でダメージを受けた. [/*color=-mp*/%i/*color=gray*/ mp]\n"
#define DMM_EATFOOD_DAMAGE_SLF_EN "%dm > %name is damaged by food poisoning. [/*color=-mp*/%i/*.*/ mp]\n"
#define DMM_EATFOOD_DAMAGE_SLF ((char *)(opt_lang_en ? DMM_EATFOOD_DAMAGE_SLF_EN : DMM_EATFOOD_DAMAGE_SLF_JP))
#define DMM_EATFOOD_FLV_UP_JP "%dm > %name は Fighter level が /*color=+mp*/%i/*color=gray*/ 上昇した.\n"
#define DMM_EATFOOD_FLV_UP_EN "%dm > %name 's fighter level is /*color=+mp*/%i/*color=gray*/ points up.\n"
#define DMM_EATFOOD_FLV_UP ((char *)(opt_lang_en ? DMM_EATFOOD_FLV_UP_EN : DMM_EATFOOD_FLV_UP_JP))
#define DMM_EATFOOD_FLV_DOWN_JP "%dm > %name は Fighter level が /*color=-mp*/%i/*color=gray*/ 減少した.\n"
#define DMM_EATFOOD_FLV_DOWN_EN "%dm > %name 's fighter level is /*color=-mp*/%i/*color=gray*/ points down.\n"
#define DMM_EATFOOD_FLV_DOWN ((char *)(opt_lang_en ? DMM_EATFOOD_FLV_DOWN_EN : DMM_EATFOOD_FLV_DOWN_JP))
#define DMM_EATFOOD_WLV_UP_JP "%dm > %name は Wizard level が /*color=+mp*/%i/*color=gray*/ 上昇した.\n"
#define DMM_EATFOOD_WLV_UP_EN "%dm > %name 's wizard level is /*color=+mp*/%i/*color=gray*/ points up.\n"
#define DMM_EATFOOD_WLV_UP ((char *)(opt_lang_en ? DMM_EATFOOD_WLV_UP_EN : DMM_EATFOOD_WLV_UP_JP))
#define DMM_EATFOOD_WLV_DOWN_JP "%dm > %name は Wizard level が /*color=-mp*/%i/*color=gray*/ 減少した.\n"
#define DMM_EATFOOD_WLV_DOWN_EN "%dm > %name 's wizard level is /*color=-mp*/%i/*color=gray*/ points down.\n"
#define DMM_EATFOOD_WLV_DOWN ((char *)(opt_lang_en ? DMM_EATFOOD_WLV_DOWN_EN : DMM_EATFOOD_WLV_DOWN_JP))
#define DMM_EATFOOD_MLV_UP_JP "%dm > %name は Merchant level が /*color=+mp*/%i/*color=gray*/ 上昇した.\n"
#define DMM_EATFOOD_MLV_UP_EN "%dm > %name 's merchant level is /*color=+mp*/%i/*color=gray*/ points up.\n"
#define DMM_EATFOOD_MLV_UP ((char *)(opt_lang_en ? DMM_EATFOOD_MLV_UP_EN : DMM_EATFOOD_MLV_UP_JP))
#define DMM_EATFOOD_MLV_DOWN_JP "%dm > %name は Merchant level が /*color=-mp*/%i/*color=gray*/ 減少した.\n"
#define DMM_EATFOOD_MLV_DOWN_EN "%dm > %name 's merchant level is /*color=-mp*/%i/*color=gray*/ points down.\n"
#define DMM_EATFOOD_MLV_DOWN ((char *)(opt_lang_en ? DMM_EATFOOD_MLV_DOWN_EN : DMM_EATFOOD_MLV_DOWN_JP))
#define DMM_EATFOOD_CLV_UP_JP "%dm > %name は Creator level が /*color=+mp*/%i/*color=gray*/ 上昇した.\n"
#define DMM_EATFOOD_CLV_UP_EN "%dm > %name 's creator level is /*color=+mp*/%i/*color=gray*/ points up.\n"
#define DMM_EATFOOD_CLV_UP ((char *)(opt_lang_en ? DMM_EATFOOD_CLV_UP_EN : DMM_EATFOOD_CLV_UP_JP))
#define DMM_EATFOOD_CLV_DOWN_JP "%dm > %name は Creator level が /*color=-mp*/%i/*color=gray*/ 減少した.\n"
#define DMM_EATFOOD_CLV_DOWN_EN "%dm > %name 's creator level is /*color=-mp*/%i/*color=gray*/ points down.\n"
#define DMM_EATFOOD_CLV_DOWN ((char *)(opt_lang_en ? DMM_EATFOOD_CLV_DOWN_EN : DMM_EATFOOD_CLV_DOWN_JP))
#define DMM_EATFOOD_MHP_UP_JP "%dm > %name は 最大Hp が /*color=+mp*/%i/*color=gray*/ 上昇した.\n"
#define DMM_EATFOOD_MHP_UP_EN "%dm > %name 's max hp is /*color=+mp*/%i/*color=gray*/ points up.\n"
#define DMM_EATFOOD_MHP_UP ((char *)(opt_lang_en ? DMM_EATFOOD_MHP_UP_EN : DMM_EATFOOD_MHP_UP_JP))
#define DMM_EATFOOD_MHP_DOWN_JP "%dm > %name は 最大Hp が /*color=-mp*/%i/*color=gray*/ 減少した.\n"
#define DMM_EATFOOD_MHP_DOWN_EN "%dm > %name 's max hp is /*color=-mp*/%i/*color=gray*/ points down.\n"
#define DMM_EATFOOD_MHP_DOWN ((char *)(opt_lang_en ? DMM_EATFOOD_MHP_DOWN_EN : DMM_EATFOOD_MHP_DOWN_JP))
#define DMM_EATFOOD_MMP_UP_JP "%dm > %name は 最大Mp が /*color=+mp*/%i/*color=gray*/ 上昇した.\n"
#define DMM_EATFOOD_MMP_UP_EN "%dm > %name 's max mp is /*color=+mp*/%i/*color=gray*/ points up.\n"
#define DMM_EATFOOD_MMP_UP ((char *)(opt_lang_en ? DMM_EATFOOD_MMP_UP_EN : DMM_EATFOOD_MMP_UP_JP))
#define DMM_EATFOOD_MMP_DOWN_JP "%dm > %name は 最大Mp が /*color=-mp*/%i/*color=gray*/ 減少した.\n"
#define DMM_EATFOOD_MMP_DOWN_EN "%dm > %name 's max mp is /*color=-mp*/%i/*color=gray*/ points down.\n"
#define DMM_EATFOOD_MMP_DOWN ((char *)(opt_lang_en ? DMM_EATFOOD_MMP_DOWN_EN : DMM_EATFOOD_MMP_DOWN_JP))
#define DMM_RESOURCE_OUT_JP "%dm > 範囲外です. \n"
#define DMM_RESOURCE_OUT_EN "%dm > Out of range. \n"
#define DMM_RESOURCE_OUT ((char *)(opt_lang_en ? DMM_RESOURCE_OUT_EN : DMM_RESOURCE_OUT_JP))
#define DMM_RESOURCE_NO_JP "%dm > ここでは地形を作れません. \n"
#define DMM_RESOURCE_NO_EN "%dm > Can not create here. \n"
#define DMM_RESOURCE_NO ((char *)(opt_lang_en ? DMM_RESOURCE_NO_EN : DMM_RESOURCE_NO_JP))
#define DMM_RESOURCE_RESOLVE_NO_JP "%dm > ここでは地形を削れません. \n"
#define DMM_RESOURCE_RESOLVE_NO_EN "%dm > Can not resolve here. \n"
#define DMM_RESOURCE_RESOLVE_NO ((char *)(opt_lang_en ? DMM_RESOURCE_RESOLVE_NO_EN : DMM_RESOURCE_RESOLVE_NO_JP))
#define DMM_RESOURCE_MISS_JP "%dm > 失敗しました. \n"
#define DMM_RESOURCE_MISS_EN "%dm > Create missed. \n"
#define DMM_RESOURCE_MISS ((char *)(opt_lang_en ? DMM_RESOURCE_MISS_EN : DMM_RESOURCE_MISS_JP))
#define DMM_RESOURCE_RESOLVE_JP "%dm > 地形は削られた. \n"
#define DMM_RESOURCE_RESOLVE_EN "%dm > Terrain is resolved. \n"
#define DMM_RESOURCE_RESOLVE ((char *)(opt_lang_en ? DMM_RESOURCE_RESOLVE_EN : DMM_RESOURCE_RESOLVE_JP))
#define DMM_RESOURCE_FLOWER_JP "%dm > 種を植えた. \n"
#define DMM_RESOURCE_FLOWER_EN "%dm > Flower is planted. \n"
#define DMM_RESOURCE_FLOWER ((char *)(opt_lang_en ? DMM_RESOURCE_FLOWER_EN : DMM_RESOURCE_FLOWER_JP))
#define DMM_RESOURCE_TREE_JP "%dm > 木を植えた. \n"
#define DMM_RESOURCE_TREE_EN "%dm > Tree is planted. \n"
#define DMM_RESOURCE_TREE ((char *)(opt_lang_en ? DMM_RESOURCE_TREE_EN : DMM_RESOURCE_TREE_JP))
#define DMM_RESOURCE_WATER_JP "%dm > 水を撒いた. \n"
#define DMM_RESOURCE_WATER_EN "%dm > Fountain is created. \n"
#define DMM_RESOURCE_WATER ((char *)(opt_lang_en ? DMM_RESOURCE_WATER_EN : DMM_RESOURCE_WATER_JP))
#define DMM_RESOURCE_CIRCLE_JP "%dm > プロテクションサークルを作った. \n"
#define DMM_RESOURCE_CIRCLE_EN "%dm > Protection circle is created. \n"
#define DMM_RESOURCE_CIRCLE ((char *)(opt_lang_en ? DMM_RESOURCE_CIRCLE_EN : DMM_RESOURCE_CIRCLE_JP))
#define DMM_RESOURCE_WALL_JP "%dm > 壁を置いた. \n"
#define DMM_RESOURCE_WALL_EN "%dm > Wall is created. \n"
#define DMM_RESOURCE_WALL ((char *)(opt_lang_en ? DMM_RESOURCE_WALL_EN : DMM_RESOURCE_WALL_JP))
#define DMM_RESOURCE_DOOR_JP "%dm > 扉を作った. \n"
#define DMM_RESOURCE_DOOR_EN "%dm > Door is createed. \n"
#define DMM_RESOURCE_DOOR ((char *)(opt_lang_en ? DMM_RESOURCE_DOOR_EN : DMM_RESOURCE_DOOR_JP))
#define DMM_RESOURCE_WINDOW_JP "%dm > 窓を作った. \n"
#define DMM_RESOURCE_WINDOW_EN "%dm > Window is created. \n"
#define DMM_RESOURCE_WINDOW ((char *)(opt_lang_en ? DMM_RESOURCE_WINDOW_EN : DMM_RESOURCE_WINDOW_JP))
#define DMM_RESOURCE_SECRET_JP "%dm > 隠し扉を作った. \n"
#define DMM_RESOURCE_SECRET_EN "%dm > Secret door is created. \n"
#define DMM_RESOURCE_SECRET ((char *)(opt_lang_en ? DMM_RESOURCE_SECRET_EN : DMM_RESOURCE_SECRET_JP))
#define DMM_RESOURCE_GLASS_JP "%dm > ガラスを置いた. \n"
#define DMM_RESOURCE_GLASS_EN "%dm > Glass wall is created. \n"
#define DMM_RESOURCE_GLASS ((char *)(opt_lang_en ? DMM_RESOURCE_GLASS_EN : DMM_RESOURCE_GLASS_JP))
#define DMM_RESOURCE_ROOF_JP "%dm > 屋根を付けた. \n"
#define DMM_RESOURCE_ROOF_EN "%dm > Roof is created. \n"
#define DMM_RESOURCE_ROOF ((char *)(opt_lang_en ? DMM_RESOURCE_ROOF_EN : DMM_RESOURCE_ROOF_JP))
#define DMM_RESOURCE_ROOF_BRK_JP "%dm > 屋根を外した. \n"
#define DMM_RESOURCE_ROOF_BRK_EN "%dm > Roof is destroied. \n"
#define DMM_RESOURCE_ROOF_BRK ((char *)(opt_lang_en ? DMM_RESOURCE_ROOF_BRK_EN : DMM_RESOURCE_ROOF_BRK_JP))
#define DMM_RSCOBJ_ERASE_JP "%dm > オブジェを壊した. \n"
#define DMM_RSCOBJ_ERASE_EN "%dm > Object is destroied. \n"
#define DMM_RSCOBJ_ERASE ((char *)(opt_lang_en ? DMM_RSCOBJ_ERASE_EN : DMM_RSCOBJ_ERASE_JP))
#define DMM_RSCOBJ_NOOBJ_JP "%dm > ここには壊すオブジェがありません. \n"
#define DMM_RSCOBJ_NOOBJ_EN "%dm > Here is no objects to destroy. \n"
#define DMM_RSCOBJ_NOOBJ ((char *)(opt_lang_en ? DMM_RSCOBJ_NOOBJ_EN : DMM_RSCOBJ_NOOBJ_JP))
#define DMM_RSCOBJ_ERROR_JP "%dm > アイテムのオブジェパラメーターが間違っています. \n"
#define DMM_RSCOBJ_ERROR_EN "%dm > Object parameter of item is wrong. \n"
#define DMM_RSCOBJ_ERROR ((char *)(opt_lang_en ? DMM_RSCOBJ_ERROR_EN : DMM_RSCOBJ_ERROR_JP))
#define DMM_RSCOBJ_NOSPACE_JP "%dm > オブジェ用メモリに空きがありません. \n"
#define DMM_RSCOBJ_NOSPACE_EN "%dm > No memory for objects. \n"
#define DMM_RSCOBJ_NOSPACE ((char *)(opt_lang_en ? DMM_RSCOBJ_NOSPACE_EN : DMM_RSCOBJ_NOSPACE_JP))
#define DMM_RSCOBJ_CREATE_JP "%dm > オブジェを置いた. \n"
#define DMM_RSCOBJ_CREATE_EN "%dm > Object is created. \n"
#define DMM_RSCOBJ_CREATE ((char *)(opt_lang_en ? DMM_RSCOBJ_CREATE_EN : DMM_RSCOBJ_CREATE_JP))
#define DMM_RSCSFC_ERASE_JP "%dm > 見た目を戻した. \n"
#define DMM_RSCSFC_ERASE_EN "%dm > Surface erased. \n"
#define DMM_RSCSFC_ERASE ((char *)(opt_lang_en ? DMM_RSCSFC_ERASE_EN : DMM_RSCSFC_ERASE_JP))
#define DMM_RSCSFC_CREATE_JP "%dm > 見た目を変えた. \n"
#define DMM_RSCSFC_CREATE_EN "%dm > Surface overlaped. \n"
#define DMM_RSCSFC_CREATE ((char *)(opt_lang_en ? DMM_RSCSFC_CREATE_EN : DMM_RSCSFC_CREATE_JP))
#define DMM_USE_JEWEL_JP "%dm > %i %cir に換金した. \n"
#define DMM_USE_JEWEL_EN "%dm > %i %cir is exchanged. \n"
#define DMM_USE_JEWEL ((char *)(opt_lang_en ? DMM_USE_JEWEL_EN : DMM_USE_JEWEL_JP))
#define DMM_USE_SPLJWL_JP "%dm > /*.*/%s /*color=+mp*/の力が解放された!/*.*/\n"
#define DMM_USE_SPLJWL_EN "%dm > /*color=+mp*/The power of %s is unsealed!/*.*/\n"
#define DMM_USE_SPLJWL ((char *)(opt_lang_en ? DMM_USE_SPLJWL_EN : DMM_USE_SPLJWL_JP))
#define DMM_USE_SPLJWL_UNSEALE_JP "%dm > %name は /*.*/%s /*color=gray*/の封印を解いた. \n"
#define DMM_USE_SPLJWL_UNSEALE_EN "%dm > %name unsealed %s. \n"
#define DMM_USE_SPLJWL_UNSEALE ((char *)(opt_lang_en ? DMM_USE_SPLJWL_UNSEALE_EN : DMM_USE_SPLJWL_UNSEALE_JP))
#define DMM_USE_ACCESSORY_JP "%dm > %name は /*.*/%acc /*color=gray*/を身に付けた. \n"
#define DMM_USE_ACCESSORY_EN "%dm > %name equip %acc. \n"
#define DMM_USE_ACCESSORY ((char *)(opt_lang_en ? DMM_USE_ACCESSORY_EN : DMM_USE_ACCESSORY_JP))
#define DMM_USE_WHAT_JP "%dm > 使用法が分からない. \n"
#define DMM_USE_WHAT_EN "%dm > No effect. \n"
#define DMM_USE_WHAT ((char *)(opt_lang_en ? DMM_USE_WHAT_EN : DMM_USE_WHAT_JP))
#define DMM_USE_CHARGE_STILL_JP "%dm > /*.*/%s /*color=red*/はまだチャージ中だ./*.*/ \n"
#define DMM_USE_CHARGE_STILL_EN "%dm > /*color=red*/%s is still charging./*.*/ \n"
#define DMM_USE_CHARGE_STILL ((char *)(opt_lang_en ? DMM_USE_CHARGE_STILL_EN : DMM_USE_CHARGE_STILL_JP))
#define DMM_SET_TRAP_JP "%dm > %name は /*.*/%s /*color=gray*/を仕掛けた. \n"
#define DMM_SET_TRAP_EN "%dm > %name sets %s. \n"
#define DMM_SET_TRAP ((char *)(opt_lang_en ? DMM_SET_TRAP_EN : DMM_SET_TRAP_JP))
#define DMM_BROKEN_CHARGE_JP "%dm > /*.*/%s /*color=red*/は壊れた!/*.*/\n"
#define DMM_BROKEN_CHARGE_EN "%dm > /*color=red*/%s is broken down!/*.*/\n"
#define DMM_BROKEN_CHARGE ((char *)(opt_lang_en ? DMM_BROKEN_CHARGE_EN : DMM_BROKEN_CHARGE_JP))
#define DMM_CHARGE_APPEAR_NO_JP "%dm > 効果がない.\n"
#define DMM_CHARGE_APPEAR_NO_EN "%dm > No effect.\n"
#define DMM_CHARGE_APPEAR_NO ((char *)(opt_lang_en ? DMM_CHARGE_APPEAR_NO_EN : DMM_CHARGE_APPEAR_NO_JP))
#define DMM_CHARGE_APPEAR_JP "%dm > クリーチャーが現れた.\n"
#define DMM_CHARGE_APPEAR_EN "%dm > Creatures appear.\n"
#define DMM_CHARGE_APPEAR ((char *)(opt_lang_en ? DMM_CHARGE_APPEAR_EN : DMM_CHARGE_APPEAR_JP))
#define DMM_CHARGE_DISAPPEAR_NO_JP "%dm > 効果がない.\n"
#define DMM_CHARGE_DISAPPEAR_NO_EN "%dm > No effect.\n"
#define DMM_CHARGE_DISAPPEAR_NO ((char *)(opt_lang_en ? DMM_CHARGE_DISAPPEAR_NO_EN : DMM_CHARGE_DISAPPEAR_NO_JP))
#define DMM_CHARGE_DISAPPEAR_JP "%dm > クリーチャーが消え去った.\n"
#define DMM_CHARGE_DISAPPEAR_EN "%dm > Creatures disappeared.\n"
#define DMM_CHARGE_DISAPPEAR ((char *)(opt_lang_en ? DMM_CHARGE_DISAPPEAR_EN : DMM_CHARGE_DISAPPEAR_JP))
#define DMM_SKILLS_SKILL_JP " /*color=+mp*/Skills/*.*/ \n"
#define DMM_SKILLS_SKILL_EN " /*color=+mp*/Skills/*.*/ \n"
#define DMM_SKILLS_SKILL ((char *)(opt_lang_en ? DMM_SKILLS_SKILL_EN : DMM_SKILLS_SKILL_JP))
#define DMM_SKILLS_WEAPON_JP "  /*color=cyan*/Weapon/*.*/ \n"
#define DMM_SKILLS_WEAPON_EN "  /*color=cyan*/Weapon/*.*/ \n"
#define DMM_SKILLS_WEAPON ((char *)(opt_lang_en ? DMM_SKILLS_WEAPON_EN : DMM_SKILLS_WEAPON_JP))
#define DMM_SKILLS_SPELL_JP "  /*color=cyan*/Spell/*.*/ \n"
#define DMM_SKILLS_SPELL_EN "  /*color=cyan*/Spell/*.*/ \n"
#define DMM_SKILLS_SPELL ((char *)(opt_lang_en ? DMM_SKILLS_SPELL_EN : DMM_SKILLS_SPELL_JP))
#define DMM_SKILLS_FN_JP "  /*color=cyan*/Fundamental/*.*/ \n"
#define DMM_SKILLS_FN_EN "  /*color=cyan*/Fundamental/*.*/ \n"
#define DMM_SKILLS_FN ((char *)(opt_lang_en ? DMM_SKILLS_FN_EN : DMM_SKILLS_FN_JP))
#define DMM_SKILLS_DETECT_JP "  /*color=cyan*/Detect/*.*/ \n"
#define DMM_SKILLS_DETECT_EN "  /*color=cyan*/Detect/*.*/ \n"
#define DMM_SKILLS_DETECT ((char *)(opt_lang_en ? DMM_SKILLS_DETECT_EN : DMM_SKILLS_DETECT_JP))
#define DMM_SKILLS_DTITM_JP "   /*color=cyan*/item/*.*/ \n"
#define DMM_SKILLS_DTITM_EN "   /*color=cyan*/item/*.*/ \n"
#define DMM_SKILLS_DTITM ((char *)(opt_lang_en ? DMM_SKILLS_DTITM_EN : DMM_SKILLS_DTITM_JP))
#define DMM_SKILLS_DTWPN_JP "   /*color=cyan*/weapon/*.*/ \n"
#define DMM_SKILLS_DTWPN_EN "   /*color=cyan*/weapon/*.*/ \n"
#define DMM_SKILLS_DTWPN ((char *)(opt_lang_en ? DMM_SKILLS_DTWPN_EN : DMM_SKILLS_DTWPN_JP))
#define DMM_SKILLS_DTMTR_JP "   /*color=cyan*/material/*.*/ \n"
#define DMM_SKILLS_DTMTR_EN "   /*color=cyan*/material/*.*/ \n"
#define DMM_SKILLS_DTMTR ((char *)(opt_lang_en ? DMM_SKILLS_DTMTR_EN : DMM_SKILLS_DTMTR_JP))
#define DMM_SKILLS_CREATE_JP "  /*color=cyan*/Create/*.*/ \n"
#define DMM_SKILLS_CREATE_EN "  /*color=cyan*/Create/*.*/ \n"
#define DMM_SKILLS_CREATE ((char *)(opt_lang_en ? DMM_SKILLS_CREATE_EN : DMM_SKILLS_CREATE_JP))
#define DMM_SKILLS_CRTITM_JP "   /*color=cyan*/item/*.*/ \n"
#define DMM_SKILLS_CRTITM_EN "   /*color=cyan*/item/*.*/ \n"
#define DMM_SKILLS_CRTITM ((char *)(opt_lang_en ? DMM_SKILLS_CRTITM_EN : DMM_SKILLS_CRTITM_JP))
#define DMM_SKILLS_CRTWPN_JP "   /*color=cyan*/weapon/*.*/ \n"
#define DMM_SKILLS_CRTWPN_EN "   /*color=cyan*/weapon/*.*/ \n"
#define DMM_SKILLS_CRTWPN ((char *)(opt_lang_en ? DMM_SKILLS_CRTWPN_EN : DMM_SKILLS_CRTWPN_JP))
#define DMM_SKILLS_CRTMTR_JP "   /*color=cyan*/material/*.*/ \n"
#define DMM_SKILLS_CRTMTR_EN "   /*color=cyan*/material/*.*/ \n"
#define DMM_SKILLS_CRTMTR ((char *)(opt_lang_en ? DMM_SKILLS_CRTMTR_EN : DMM_SKILLS_CRTMTR_JP))
#define DMM_JOIN_INVITE_JP "%dm > %name が %vsname を仲間に誘っている... \n"
#define DMM_JOIN_INVITE_EN "%dm > %name invites %vsname to a party... \n"
#define DMM_JOIN_INVITE ((char *)(opt_lang_en ? DMM_JOIN_INVITE_EN : DMM_JOIN_INVITE_JP))
#define DMM_JOIN_ASK_JP "%dm > 仲間になりますか ? (yes=y/no=any) \n"
#define DMM_JOIN_ASK_EN "%dm > sure ? (yes=y/no=any) \n"
#define DMM_JOIN_ASK ((char *)(opt_lang_en ? DMM_JOIN_ASK_EN : DMM_JOIN_ASK_JP))
#define DMM_JOIN_ALREADY_JP "%dm > %vsname は既にパーティを組んでいます. \n"
#define DMM_JOIN_ALREADY_EN "%dm > %vsname already joined a party. \n"
#define DMM_JOIN_ALREADY ((char *)(opt_lang_en ? DMM_JOIN_ALREADY_EN : DMM_JOIN_ALREADY_JP))
#define DMM_JOIN_NORESPONSE_JP "%dm > %vsname は反応がありません. \n"
#define DMM_JOIN_NORESPONSE_EN "%dm > %vsname is idling. \n"
#define DMM_JOIN_NORESPONSE ((char *)(opt_lang_en ? DMM_JOIN_NORESPONSE_EN : DMM_JOIN_NORESPONSE_JP))
#define DMM_JOIN_BUSY_JP "%dm > %vsname は反応できません. \n"
#define DMM_JOIN_BUSY_EN "%dm > %vsname is busy. \n"
#define DMM_JOIN_BUSY ((char *)(opt_lang_en ? DMM_JOIN_BUSY_EN : DMM_JOIN_BUSY_JP))
#define DMM_JOIN_NOBODY_JP "%dm > 誘う相手がいません. \n"
#define DMM_JOIN_NOBODY_EN "%dm > there is nobody. \n"
#define DMM_JOIN_NOBODY ((char *)(opt_lang_en ? DMM_JOIN_NOBODY_EN : DMM_JOIN_NOBODY_JP))
#define DMM_JOIN_GIVEUP_JP "%dm > %name は誘うのを諦めた. \n"
#define DMM_JOIN_GIVEUP_EN "%dm > %name gives up invitation. \n"
#define DMM_JOIN_GIVEUP ((char *)(opt_lang_en ? DMM_JOIN_GIVEUP_EN : DMM_JOIN_GIVEUP_JP))
#define DMM_JOIN_PARTY_JP "%dm > %vsname が仲間になった. \n"
#define DMM_JOIN_PARTY_EN "%dm > %vsname joins a party. \n"
#define DMM_JOIN_PARTY ((char *)(opt_lang_en ? DMM_JOIN_PARTY_EN : DMM_JOIN_PARTY_JP))
#define DMM_JOIN_NO_JP "%dm > %vsname は誘いを断った. \n"
#define DMM_JOIN_NO_EN "%dm > %vsname decline a invitation. \n"
#define DMM_JOIN_NO ((char *)(opt_lang_en ? DMM_JOIN_NO_EN : DMM_JOIN_NO_JP))
#define DMM_PART_PARTY_JP "%dm > %name はパーティを抜けた. \n"
#define DMM_PART_PARTY_EN "%dm > %name part from a party. \n"
#define DMM_PART_PARTY ((char *)(opt_lang_en ? DMM_PART_PARTY_EN : DMM_PART_PARTY_JP))
#define DMM_PART_NO_JP "%dm > あなたはパーティを組んでいない. \n"
#define DMM_PART_NO_EN "%dm > You have not joined a party. \n"
#define DMM_PART_NO ((char *)(opt_lang_en ? DMM_PART_NO_EN : DMM_PART_NO_JP))
#define NTK_LATE_JP "後で."
#define NTK_LATE_EN "Late."
#define NTK_LATE ((char *)(opt_lang_en ? NTK_LATE_EN : NTK_LATE_JP))
#define NTK_WHERE_JP "どこ?"
#define NTK_WHERE_EN "Where?"
#define NTK_WHERE ((char *)(opt_lang_en ? NTK_WHERE_EN : NTK_WHERE_JP))
#define NTK_TALK_BYE_LAW_JP "またね."
#define NTK_TALK_BYE_LAW_EN "See you again."
#define NTK_TALK_BYE_LAW ((char *)(opt_lang_en ? NTK_TALK_BYE_LAW_EN : NTK_TALK_BYE_LAW_JP))
#define NTK_TALK_BYE_CHAOS_JP "じゃな."
#define NTK_TALK_BYE_CHAOS_EN "Bye."
#define NTK_TALK_BYE_CHAOS ((char *)(opt_lang_en ? NTK_TALK_BYE_CHAOS_EN : NTK_TALK_BYE_CHAOS_JP))
#define NTK_HELP_NO_LAW_JP "ごめん, 助けになれない."
#define NTK_HELP_NO_LAW_EN "Sorry, I can not help you."
#define NTK_HELP_NO_LAW ((char *)(opt_lang_en ? NTK_HELP_NO_LAW_EN : NTK_HELP_NO_LAW_JP))
#define NTK_HELP_NO_CHAOS_JP "力にはなれねーな."
#define NTK_HELP_NO_CHAOS_EN "Can not."
#define NTK_HELP_NO_CHAOS ((char *)(opt_lang_en ? NTK_HELP_NO_CHAOS_EN : NTK_HELP_NO_CHAOS_JP))
#define NTK_COME_NO_LAW_JP "ごめん, 一緒に行けない."
#define NTK_COME_NO_LAW_EN "Sorry, I can not go with you."
#define NTK_COME_NO_LAW ((char *)(opt_lang_en ? NTK_COME_NO_LAW_EN : NTK_COME_NO_LAW_JP))
#define NTK_COME_NO_CHAOS_JP "駄目だね."
#define NTK_COME_NO_CHAOS_EN "No."
#define NTK_COME_NO_CHAOS ((char *)(opt_lang_en ? NTK_COME_NO_CHAOS_EN : NTK_COME_NO_CHAOS_JP))
#define NTK_COME_OK_JP "OK."
#define NTK_COME_OK_EN "OK."
#define NTK_COME_OK ((char *)(opt_lang_en ? NTK_COME_OK_EN : NTK_COME_OK_JP))
#define NTK_STAY_NO_LAW_JP "ごめん, ここには居られない."
#define NTK_STAY_NO_LAW_EN "Sorry, I can not stay here."
#define NTK_STAY_NO_LAW ((char *)(opt_lang_en ? NTK_STAY_NO_LAW_EN : NTK_STAY_NO_LAW_JP))
#define NTK_STAY_NO_CHAOS_JP "やだね."
#define NTK_STAY_NO_CHAOS_EN "No."
#define NTK_STAY_NO_CHAOS ((char *)(opt_lang_en ? NTK_STAY_NO_CHAOS_EN : NTK_STAY_NO_CHAOS_JP))
#define NTK_STAY_OK_JP "OK."
#define NTK_STAY_OK_EN "OK."
#define NTK_STAY_OK ((char *)(opt_lang_en ? NTK_STAY_OK_EN : NTK_STAY_OK_JP))
#define NTK_BUY_FOOD_LAW_JP "頂戴."
#define NTK_BUY_FOOD_LAW_EN "Please give me."
#define NTK_BUY_FOOD_LAW ((char *)(opt_lang_en ? NTK_BUY_FOOD_LAW_EN : NTK_BUY_FOOD_LAW_JP))
#define NTK_BUY_FOOD_CHAOS_JP "くれ."
#define NTK_BUY_FOOD_CHAOS_EN "Give."
#define NTK_BUY_FOOD_CHAOS ((char *)(opt_lang_en ? NTK_BUY_FOOD_CHAOS_EN : NTK_BUY_FOOD_CHAOS_JP))
#define NTK_BUY_FOOD_NO_LAW_JP "いえ, 結構です."
#define NTK_BUY_FOOD_NO_LAW_EN "No, thank you."
#define NTK_BUY_FOOD_NO_LAW ((char *)(opt_lang_en ? NTK_BUY_FOOD_NO_LAW_EN : NTK_BUY_FOOD_NO_LAW_JP))
#define NTK_BUY_FOOD_NO_CHAOS_JP "いらねぇよ."
#define NTK_BUY_FOOD_NO_CHAOS_EN "No."
#define NTK_BUY_FOOD_NO_CHAOS ((char *)(opt_lang_en ? NTK_BUY_FOOD_NO_CHAOS_EN : NTK_BUY_FOOD_NO_CHAOS_JP))
#define NTK_BUY_WPN_LAW_JP "見せてくれる?"
#define NTK_BUY_WPN_LAW_EN "Please show me."
#define NTK_BUY_WPN_LAW ((char *)(opt_lang_en ? NTK_BUY_WPN_LAW_EN : NTK_BUY_WPN_LAW_JP))
#define NTK_BUY_WPN_CHAOS_JP "どれだ?"
#define NTK_BUY_WPN_CHAOS_EN "Which is?"
#define NTK_BUY_WPN_CHAOS ((char *)(opt_lang_en ? NTK_BUY_WPN_CHAOS_EN : NTK_BUY_WPN_CHAOS_JP))
#define NTK_BUY_WPN_NO_LAW_JP "いえ, 結構です."
#define NTK_BUY_WPN_NO_LAW_EN "No, thank you."
#define NTK_BUY_WPN_NO_LAW ((char *)(opt_lang_en ? NTK_BUY_WPN_NO_LAW_EN : NTK_BUY_WPN_NO_LAW_JP))
#define NTK_BUY_WPN_NO_CHAOS_JP "いらねぇよ."
#define NTK_BUY_WPN_NO_CHAOS_EN "No."
#define NTK_BUY_WPN_NO_CHAOS ((char *)(opt_lang_en ? NTK_BUY_WPN_NO_CHAOS_EN : NTK_BUY_WPN_NO_CHAOS_JP))
#define NTK_BUY_ARM_LAW_JP "見せてくれる?"
#define NTK_BUY_ARM_LAW_EN "Please show me."
#define NTK_BUY_ARM_LAW ((char *)(opt_lang_en ? NTK_BUY_ARM_LAW_EN : NTK_BUY_ARM_LAW_JP))
#define NTK_BUY_ARM_CHAOS_JP "どれだ?"
#define NTK_BUY_ARM_CHAOS_EN "Which is?"
#define NTK_BUY_ARM_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ARM_CHAOS_EN : NTK_BUY_ARM_CHAOS_JP))
#define NTK_BUY_ARM_NO_LAW_JP "いえ, 結構です."
#define NTK_BUY_ARM_NO_LAW_EN "No, thank you."
#define NTK_BUY_ARM_NO_LAW ((char *)(opt_lang_en ? NTK_BUY_ARM_NO_LAW_EN : NTK_BUY_ARM_NO_LAW_JP))
#define NTK_BUY_ARM_NO_CHAOS_JP "いらねぇよ."
#define NTK_BUY_ARM_NO_CHAOS_EN "No."
#define NTK_BUY_ARM_NO_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ARM_NO_CHAOS_EN : NTK_BUY_ARM_NO_CHAOS_JP))
#define NTK_BUY_ACC_LAW_JP "見せてくれる?"
#define NTK_BUY_ACC_LAW_EN "Please show me."
#define NTK_BUY_ACC_LAW ((char *)(opt_lang_en ? NTK_BUY_ACC_LAW_EN : NTK_BUY_ACC_LAW_JP))
#define NTK_BUY_ACC_CHAOS_JP "どれだ?"
#define NTK_BUY_ACC_CHAOS_EN "Which is?"
#define NTK_BUY_ACC_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ACC_CHAOS_EN : NTK_BUY_ACC_CHAOS_JP))
#define NTK_BUY_ACC_NO_LAW_JP "いえ, 結構です."
#define NTK_BUY_ACC_NO_LAW_EN "No, thank you."
#define NTK_BUY_ACC_NO_LAW ((char *)(opt_lang_en ? NTK_BUY_ACC_NO_LAW_EN : NTK_BUY_ACC_NO_LAW_JP))
#define NTK_BUY_ACC_NO_CHAOS_JP "いらねぇよ."
#define NTK_BUY_ACC_NO_CHAOS_EN "No."
#define NTK_BUY_ACC_NO_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ACC_NO_CHAOS_EN : NTK_BUY_ACC_NO_CHAOS_JP))
#define NTK_BUY_CHG_LAW_JP "見せてくれる?"
#define NTK_BUY_CHG_LAW_EN "Please show me."
#define NTK_BUY_CHG_LAW ((char *)(opt_lang_en ? NTK_BUY_CHG_LAW_EN : NTK_BUY_CHG_LAW_JP))
#define NTK_BUY_CHG_CHAOS_JP "どれだ?"
#define NTK_BUY_CHG_CHAOS_EN "Which is?"
#define NTK_BUY_CHG_CHAOS ((char *)(opt_lang_en ? NTK_BUY_CHG_CHAOS_EN : NTK_BUY_CHG_CHAOS_JP))
#define NTK_BUY_CHG_NO_LAW_JP "いえ, 結構です."
#define NTK_BUY_CHG_NO_LAW_EN "No, thank you."
#define NTK_BUY_CHG_NO_LAW ((char *)(opt_lang_en ? NTK_BUY_CHG_NO_LAW_EN : NTK_BUY_CHG_NO_LAW_JP))
#define NTK_BUY_CHG_NO_CHAOS_JP "いらねぇよ."
#define NTK_BUY_CHG_NO_CHAOS_EN "No."
#define NTK_BUY_CHG_NO_CHAOS ((char *)(opt_lang_en ? NTK_BUY_CHG_NO_CHAOS_EN : NTK_BUY_CHG_NO_CHAOS_JP))
#define NTK_HELP_LAW_JP "お願い, 助けて."
#define NTK_HELP_LAW_EN "Help me, please."
#define NTK_HELP_LAW ((char *)(opt_lang_en ? NTK_HELP_LAW_EN : NTK_HELP_LAW_JP))
#define NTK_HELP_CHAOS_JP "助けてくれ!"
#define NTK_HELP_CHAOS_EN "Help!"
#define NTK_HELP_CHAOS ((char *)(opt_lang_en ? NTK_HELP_CHAOS_EN : NTK_HELP_CHAOS_JP))
#define NTK_HELP_THX_LAW_JP "ありがとうございます."
#define NTK_HELP_THX_LAW_EN "Thank you."
#define NTK_HELP_THX_LAW ((char *)(opt_lang_en ? NTK_HELP_THX_LAW_EN : NTK_HELP_THX_LAW_JP))
#define NTK_HELP_THX_CHAOS_JP "ありがとよ."
#define NTK_HELP_THX_CHAOS_EN "Thanks."
#define NTK_HELP_THX_CHAOS ((char *)(opt_lang_en ? NTK_HELP_THX_CHAOS_EN : NTK_HELP_THX_CHAOS_JP))
#define NTK_BUY_FOOD_THX_LAW_JP "ありがとう."
#define NTK_BUY_FOOD_THX_LAW_EN "Thank you."
#define NTK_BUY_FOOD_THX_LAW ((char *)(opt_lang_en ? NTK_BUY_FOOD_THX_LAW_EN : NTK_BUY_FOOD_THX_LAW_JP))
#define NTK_BUY_FOOD_THX_CHAOS_JP "ありがとよ."
#define NTK_BUY_FOOD_THX_CHAOS_EN "Thanks."
#define NTK_BUY_FOOD_THX_CHAOS ((char *)(opt_lang_en ? NTK_BUY_FOOD_THX_CHAOS_EN : NTK_BUY_FOOD_THX_CHAOS_JP))
#define NTK_BUY_FOOD_BAD_LAW_JP "これはいらない."
#define NTK_BUY_FOOD_BAD_LAW_EN "I do not want this one."
#define NTK_BUY_FOOD_BAD_LAW ((char *)(opt_lang_en ? NTK_BUY_FOOD_BAD_LAW_EN : NTK_BUY_FOOD_BAD_LAW_JP))
#define NTK_BUY_FOOD_BAD_CHAOS_JP "いらねぇ."
#define NTK_BUY_FOOD_BAD_CHAOS_EN "Need not."
#define NTK_BUY_FOOD_BAD_CHAOS ((char *)(opt_lang_en ? NTK_BUY_FOOD_BAD_CHAOS_EN : NTK_BUY_FOOD_BAD_CHAOS_JP))
#define NTK_BUY_FOOD_POOR_LAW_JP "ごめん, お金がない."
#define NTK_BUY_FOOD_POOR_LAW_EN "Sorry, I have no money."
#define NTK_BUY_FOOD_POOR_LAW ((char *)(opt_lang_en ? NTK_BUY_FOOD_POOR_LAW_EN : NTK_BUY_FOOD_POOR_LAW_JP))
#define NTK_BUY_FOOD_POOR_CHAOS_JP "金ねぇや."
#define NTK_BUY_FOOD_POOR_CHAOS_EN "Can not pay."
#define NTK_BUY_FOOD_POOR_CHAOS ((char *)(opt_lang_en ? NTK_BUY_FOOD_POOR_CHAOS_EN : NTK_BUY_FOOD_POOR_CHAOS_JP))
#define NTK_BUY_WPN_BAD_LAW_JP "これはいらない."
#define NTK_BUY_WPN_BAD_LAW_EN "I do not want this one."
#define NTK_BUY_WPN_BAD_LAW ((char *)(opt_lang_en ? NTK_BUY_WPN_BAD_LAW_EN : NTK_BUY_WPN_BAD_LAW_JP))
#define NTK_BUY_WPN_BAD_CHAOS_JP "いらねぇ."
#define NTK_BUY_WPN_BAD_CHAOS_EN "Need not."
#define NTK_BUY_WPN_BAD_CHAOS ((char *)(opt_lang_en ? NTK_BUY_WPN_BAD_CHAOS_EN : NTK_BUY_WPN_BAD_CHAOS_JP))
#define NTK_BUY_WPN_THX_LAW_JP "ありがとう."
#define NTK_BUY_WPN_THX_LAW_EN "Thank you."
#define NTK_BUY_WPN_THX_LAW ((char *)(opt_lang_en ? NTK_BUY_WPN_THX_LAW_EN : NTK_BUY_WPN_THX_LAW_JP))
#define NTK_BUY_WPN_THX_CHAOS_JP "ありがとよ."
#define NTK_BUY_WPN_THX_CHAOS_EN "Thanks."
#define NTK_BUY_WPN_THX_CHAOS ((char *)(opt_lang_en ? NTK_BUY_WPN_THX_CHAOS_EN : NTK_BUY_WPN_THX_CHAOS_JP))
#define NTK_BUY_WPN_POOR_LAW_JP "ごめん, お金がない."
#define NTK_BUY_WPN_POOR_LAW_EN "Sorry, I have no money."
#define NTK_BUY_WPN_POOR_LAW ((char *)(opt_lang_en ? NTK_BUY_WPN_POOR_LAW_EN : NTK_BUY_WPN_POOR_LAW_JP))
#define NTK_BUY_WPN_POOR_CHAOS_JP "金ねぇや."
#define NTK_BUY_WPN_POOR_CHAOS_EN "Can not pay."
#define NTK_BUY_WPN_POOR_CHAOS ((char *)(opt_lang_en ? NTK_BUY_WPN_POOR_CHAOS_EN : NTK_BUY_WPN_POOR_CHAOS_JP))
#define NTK_BUY_ACC_BAD_LAW_JP "これはいらない."
#define NTK_BUY_ACC_BAD_LAW_EN "I do not want this one."
#define NTK_BUY_ACC_BAD_LAW ((char *)(opt_lang_en ? NTK_BUY_ACC_BAD_LAW_EN : NTK_BUY_ACC_BAD_LAW_JP))
#define NTK_BUY_ACC_BAD_CHAOS_JP "いらねぇ."
#define NTK_BUY_ACC_BAD_CHAOS_EN "Need not."
#define NTK_BUY_ACC_BAD_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ACC_BAD_CHAOS_EN : NTK_BUY_ACC_BAD_CHAOS_JP))
#define NTK_BUY_ACC_THX_LAW_JP "ありがとう."
#define NTK_BUY_ACC_THX_LAW_EN "Thank you."
#define NTK_BUY_ACC_THX_LAW ((char *)(opt_lang_en ? NTK_BUY_ACC_THX_LAW_EN : NTK_BUY_ACC_THX_LAW_JP))
#define NTK_BUY_ACC_THX_CHAOS_JP "ありがとよ."
#define NTK_BUY_ACC_THX_CHAOS_EN "Thanks."
#define NTK_BUY_ACC_THX_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ACC_THX_CHAOS_EN : NTK_BUY_ACC_THX_CHAOS_JP))
#define NTK_BUY_ACC_POOR_LAW_JP "ごめん, お金がない."
#define NTK_BUY_ACC_POOR_LAW_EN "Sorry, I have no money."
#define NTK_BUY_ACC_POOR_LAW ((char *)(opt_lang_en ? NTK_BUY_ACC_POOR_LAW_EN : NTK_BUY_ACC_POOR_LAW_JP))
#define NTK_BUY_ACC_POOR_CHAOS_JP "金ねぇや."
#define NTK_BUY_ACC_POOR_CHAOS_EN "Can not pay."
#define NTK_BUY_ACC_POOR_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ACC_POOR_CHAOS_EN : NTK_BUY_ACC_POOR_CHAOS_JP))
#define NTK_BUY_ARM_BAD_LAW_JP "これはいらない."
#define NTK_BUY_ARM_BAD_LAW_EN "I do not want this one."
#define NTK_BUY_ARM_BAD_LAW ((char *)(opt_lang_en ? NTK_BUY_ARM_BAD_LAW_EN : NTK_BUY_ARM_BAD_LAW_JP))
#define NTK_BUY_ARM_BAD_CHAOS_JP "いらねぇ."
#define NTK_BUY_ARM_BAD_CHAOS_EN "Need not."
#define NTK_BUY_ARM_BAD_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ARM_BAD_CHAOS_EN : NTK_BUY_ARM_BAD_CHAOS_JP))
#define NTK_BUY_ARM_THX_LAW_JP "ありがとう."
#define NTK_BUY_ARM_THX_LAW_EN "Thank you."
#define NTK_BUY_ARM_THX_LAW ((char *)(opt_lang_en ? NTK_BUY_ARM_THX_LAW_EN : NTK_BUY_ARM_THX_LAW_JP))
#define NTK_BUY_ARM_THX_CHAOS_JP "ありがとよ."
#define NTK_BUY_ARM_THX_CHAOS_EN "Thanks."
#define NTK_BUY_ARM_THX_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ARM_THX_CHAOS_EN : NTK_BUY_ARM_THX_CHAOS_JP))
#define NTK_BUY_ARM_POOR_LAW_JP "ごめん, お金がない."
#define NTK_BUY_ARM_POOR_LAW_EN "Sorry, I have no money."
#define NTK_BUY_ARM_POOR_LAW ((char *)(opt_lang_en ? NTK_BUY_ARM_POOR_LAW_EN : NTK_BUY_ARM_POOR_LAW_JP))
#define NTK_BUY_ARM_POOR_CHAOS_JP "金ねぇや."
#define NTK_BUY_ARM_POOR_CHAOS_EN "Can not pay."
#define NTK_BUY_ARM_POOR_CHAOS ((char *)(opt_lang_en ? NTK_BUY_ARM_POOR_CHAOS_EN : NTK_BUY_ARM_POOR_CHAOS_JP))
#define NTK_BUY_CHG_THX_LAW_JP "ありがとう."
#define NTK_BUY_CHG_THX_LAW_EN "Thank you."
#define NTK_BUY_CHG_THX_LAW ((char *)(opt_lang_en ? NTK_BUY_CHG_THX_LAW_EN : NTK_BUY_CHG_THX_LAW_JP))
#define NTK_BUY_CHG_THX_CHAOS_JP "ありがとよ."
#define NTK_BUY_CHG_THX_CHAOS_EN "Thanks."
#define NTK_BUY_CHG_THX_CHAOS ((char *)(opt_lang_en ? NTK_BUY_CHG_THX_CHAOS_EN : NTK_BUY_CHG_THX_CHAOS_JP))
#define NTK_BUY_CHG_POOR_LAW_JP "ごめん, お金がない."
#define NTK_BUY_CHG_POOR_LAW_EN "Sorry, I have no money."
#define NTK_BUY_CHG_POOR_LAW ((char *)(opt_lang_en ? NTK_BUY_CHG_POOR_LAW_EN : NTK_BUY_CHG_POOR_LAW_JP))
#define NTK_BUY_CHG_POOR_CHAOS_JP "金ねぇや."
#define NTK_BUY_CHG_POOR_CHAOS_EN "Can not pay."
#define NTK_BUY_CHG_POOR_CHAOS ((char *)(opt_lang_en ? NTK_BUY_CHG_POOR_CHAOS_EN : NTK_BUY_CHG_POOR_CHAOS_JP))
#define NTK_TRACESTOP_LAW_JP "さようなら."
#define NTK_TRACESTOP_LAW_EN "Good bye."
#define NTK_TRACESTOP_LAW ((char *)(opt_lang_en ? NTK_TRACESTOP_LAW_EN : NTK_TRACESTOP_LAW_JP))
#define NTK_TRACESTOP_CHAOS_JP "じゃな."
#define NTK_TRACESTOP_CHAOS_EN "Bye."
#define NTK_TRACESTOP_CHAOS ((char *)(opt_lang_en ? NTK_TRACESTOP_CHAOS_EN : NTK_TRACESTOP_CHAOS_JP))
#define NTK_HI_JP "Hi."
#define NTK_HI_EN "Hi."
#define NTK_HI ((char *)(opt_lang_en ? NTK_HI_EN : NTK_HI_JP))
#define NTK_BYE_LAW_JP "さようなら."
#define NTK_BYE_LAW_EN "Good bye."
#define NTK_BYE_LAW ((char *)(opt_lang_en ? NTK_BYE_LAW_EN : NTK_BYE_LAW_JP))
#define NTK_BYE_CHAOS_JP "じゃな."
#define NTK_BYE_CHAOS_EN "Bye."
#define NTK_BYE_CHAOS ((char *)(opt_lang_en ? NTK_BYE_CHAOS_EN : NTK_BYE_CHAOS_JP))
#define NTK_WAIT_MASTER_LAW_JP "待って下さい, マスター"
#define NTK_WAIT_MASTER_LAW_EN "Wait please, my master"
#define NTK_WAIT_MASTER_LAW ((char *)(opt_lang_en ? NTK_WAIT_MASTER_LAW_EN : NTK_WAIT_MASTER_LAW_JP))
#define NTK_WAIT_MASTER_CHAOS_JP "待てよ, マスター"
#define NTK_WAIT_MASTER_CHAOS_EN "Wait, master"
#define NTK_WAIT_MASTER_CHAOS ((char *)(opt_lang_en ? NTK_WAIT_MASTER_CHAOS_EN : NTK_WAIT_MASTER_CHAOS_JP))

#endif /* __DM_MSG_RT_H__ */
