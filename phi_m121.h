/* for Phi m121    */

#ifndef __PHI_M121_H__
#define __PHI_M121_H__

void   set_view11(int);
void   print_m121(int, int);
/* デッドゾーンカメラの接続ごとのカメラ状態を捨てる。 */
void   deadzone_reset(int);
/* phi.td の :U NM で許可された世界か (21x15 #m315 を送ってよいか)。 */
extern int deadzone_world;

#endif
