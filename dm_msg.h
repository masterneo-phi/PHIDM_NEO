/* 会話メッセージの形式
通常と詠唱に空コメントが入っているのは
#で始まる名前のチートキャラによる荒らしを防ぐ為
(これが無いと #close等で周りに居るキャラが
切断される恐れがある)
*/
#define TLK_NORMAL              "/**/%name > %s\n"
#define TLK_PRIV                "[%name] > %s\n"
#define TLK_PSYCHO              "(%name) > %s\n"
#define TLK_AREA                "{%name} > %s\n"
#define TLK_PARTY               "\"%name\" > %s\n"
#define TLK_SPELL               "/**/%name > %s\n"
#define TLK_SILENCE             "......"

/* DM中の全メッセージ
これらを変更して任意の言語バージョンを作る事が可能 */

/* 言語は実行時に opt_lang_en (phi.opt の lang=en) で選ぶ。
   DM_LANG_JP はもう見ない。dm_msg_rt.h は gen_dm_msg_rt.py の生成物。
   (第3段階: 言語の実行時切替) */
#include "dm_msg_rt.h"
