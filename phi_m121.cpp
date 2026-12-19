/* for Phi m121    */

/* #m121 形式の地図 (11x11)。phi_m81.cpp の 9x9 版を 11x11 に
 * 拡張した実験的モードで、行の書式 (#m121 M / #m121 O / #m121 .)
 * とセルの 2 バイト形式は m81 と同じ約束にする。
 *
 * 視界の形: 北固定 (solid) では自キャラが中心 (5,5)。回転 (turn)
 * では前方 +6・後方 -4、左右 ±5 (m81 の前方 5・後方 3 と同じ
 * 考え方を 11x11 に伸ばしたもの)。
 *
 * デッドゾーンカメラ (第164段→21x15 化): phi.td の :U に NM を
 * 指定した世界で、#ex-map size=315 を要求し北固定の時だけ、
 * 視界 21x15 (#m315) になり、カメラ中心から縦横 ±3 マス (7x7) の
 * 中では地図を固定して自キャラが動き回り、範囲外へ出た軸だけ
 * カメラが 1 マス追う。フレームには
 * "#m315 C 自x 自y カメラ移動x カメラ移動y snap" を M 行の前に
 * 付ける。視界判定の目はカメラ中心ではなく自キャラ位置に置く。
 * :U NM の無い世界・幻影ビュー中・回転・未申告 (Philly 等) は
 * 従来どおり 11x11 (#m121)。
 */

#include <algorithm>
#include <array>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <utility>

#include  "phi_dm.h"
#include  "phi_data.h"
#include  "phi_calc.h"
#include  "phi_obj.h"
#include  "phi_str.h"
#include  "phi_m57.h"
#include  "phi_m121.h"

extern int    px[];
extern int    py[];

extern int reflesh_last_map[MAX_NTTYS];

#if MAX_OBJECTS > 0
extern int reflesh_objects;
#endif

#define UNSEE11(y,x)	{mapdata_clear(&(view11[(y)][(x)])); view11[(y)][(x)].tip = T_UNKNOWN;}

/* 視界の大きさ。通常 11x11、デッドゾーン時は 21x15。
 * set_view11() がセルを目に近い順に埋める。view11 は最大寸法で
 * 持ち、vw11/vh11/cx11/cy11 が現在の盤面を決める
 * (cx11/cy11 = カメラ中心の画面内位置、cy は下から数える)。 */
constexpr int kMaxViewW = 21;
constexpr int kMaxViewH = 15;
constexpr int kMaxViewCells = kMaxViewW * kMaxViewH;
constexpr int kDzViewW = 21;
constexpr int kDzViewH = 15;
constexpr int kDzFree = 3; /* 自由範囲 7x7 = 中心から縦横 ±3 */

static std::array<std::array<MapData, kMaxViewW>, kMaxViewH> view11;
static int vw11 = 11;
static int vh11 = 11;
static int cx11 = 5;
static int cy11 = 5; /* 旧 sp11 (turn では 4) */
#define sp11 cy11
#define kCenter cx11
static int cmr11;	/* マップ方角 turn(キャラ方角)/solid(北) */

static std::array<char *, 4> mapset11{};	/* マップセット(4組) */
static std::array<int, 4> mapuse11{};

/* デッドゾーンカメラ (第164段)。接続ごとにカメラ中心を持ち、
 * 前回実際に送ったカメラ中心との差をクライアントへ知らせる
 * (途中で送らずに戻っても差が残るようにするため)。 */
static std::array<int, MAX_NTTYS> dz_cam_x{};
static std::array<int, MAX_NTTYS> dz_cam_y{};
static std::array<int, MAX_NTTYS> dz_cam_valid{};
static std::array<int, MAX_NTTYS> dz_sent_x{};
static std::array<int, MAX_NTTYS> dz_sent_y{};
static std::array<int, MAX_NTTYS> dz_sent_valid{};
/* 視界判定の目の位置 (カメラ中心からのずれ。oy は北が正)。 */
static int eye_ox = 0;
static int eye_oy = 0;

void deadzone_reset(int n)
{
  if (n < 0 || n >= MAX_NTTYS)
    return;
  dz_cam_valid[n] = 0;
  dz_sent_valid[n] = 0;
}

/* phi.td の :U NM で許可された世界かどうか (phi_data.cpp が読む)。 */
int deadzone_world = 0;

static int deadzone_active(int n)
{
  return deadzone_world && (cd[n].modef & MD_DEADZONE) &&
         (cd[n].modef & MD_M57SOLID) && !scene_active(n);
}

/* 地図送信の原点。幻影ビューは演出カメラ、デッドゾーン申告時は
 * 保持しているカメラ中心、それ以外は自キャラ位置。 */
static void view_origin(int n, int *x, int *y, int *d)
{
  scene_origin(n, x, y, d);
  if (scene_active(n))
    return;
  if (!deadzone_active(n)) {
    deadzone_reset(n);
    return;
  }
  if (!dz_cam_valid[n]) {
    dz_cam_x[n] = cd[n].x;
    dz_cam_y[n] = cd[n].y;
    dz_cam_valid[n] = 1;
    dz_sent_valid[n] = 0;
  } else {
    const int dx = cd[n].x - dz_cam_x[n];
    const int dy = cd[n].y - dz_cam_y[n];
    if (std::abs(dx) > kDzViewW / 2 || std::abs(dy) > kDzViewH / 2) {
      /* 視界の外へ跳んだ時 (転送・階段等) はスライドさせず
       * snap で自キャラ中心へ合わせ直す。 */
      dz_sent_valid[n] = 0;
      dz_cam_x[n] = cd[n].x;
      dz_cam_y[n] = cd[n].y;
    } else {
      /* 7x7 の外へ出た軸だけ、はみ出し分カメラが追う
       * (通常の 1 歩では 1 マス)。出ていない軸は動かさない。 */
      if (dx > kDzFree) dz_cam_x[n] += dx - kDzFree;
      if (dx < -kDzFree) dz_cam_x[n] += dx + kDzFree;
      if (dy > kDzFree) dz_cam_y[n] += dy - kDzFree;
      if (dy < -kDzFree) dz_cam_y[n] += dy + kDzFree;
    }
  }
  *x = dz_cam_x[n];
  *y = dz_cam_y[n];
}

namespace {

/* 自分に近い側から可視・不可視を決定していくための走査順序。
 * is_visible11() が対象より中心に近いセルを参照するので、中心から
 * のマンハッタン距離の昇順でなければならない (m57 の tsx/ssx と
 * 同じ前提を、表を生成することで満たす)。 */
struct ScanOrder {
    std::array<int, kMaxViewCells> x;
    std::array<int, kMaxViewCells> y;
    int count;
};

ScanOrder make_scan(int dx_min, int dx_max, int dy_min, int dy_max)
{
    std::array<std::pair<int, int>, kMaxViewCells> cells{};
    int k = 0;
    for (int dy = dy_min; dy <= dy_max; dy++)
        for (int dx = dx_min; dx <= dx_max; dx++)
            cells[k++] = {dx, dy};
    std::sort(cells.begin(), cells.begin() + k,
              [](const std::pair<int, int> &a, const std::pair<int, int> &b) {
                  const int da = std::abs(a.first) + std::abs(a.second);
                  const int db = std::abs(b.first) + std::abs(b.second);
                  if (da != db)
                      return da < db;
                  const int ma = std::max(std::abs(a.first), std::abs(a.second));
                  const int mb = std::max(std::abs(b.first), std::abs(b.second));
                  if (ma != mb)
                      return ma < mb;
                  if (a.second != b.second)
                      return a.second < b.second;
                  return a.first < b.first;
              });
    ScanOrder s = {};
    s.count = k;
    for (int i = 0; i < k; i++) {
        s.x[i] = cells[i].first;
        s.y[i] = cells[i].second;
    }
    return s;
}

/* for solid: 自キャラ中心、全方向 ±5 */
const ScanOrder &scan_solid()
{
    static const ScanOrder s = make_scan(-5, 5, -5, 5);
    return s;
}

/* for turn: 前方 +6・後方 -4、左右 ±5 */
const ScanOrder &scan_turn()
{
    static const ScanOrder s = make_scan(-5, 5, -4, 6);
    return s;
}

/* デッドゾーン用: 目 (ex, ey) に近い順。is_visible11() が対象より
 * 目に近いセルを参照する前提を保つ。 */
ScanOrder make_scan_eye(int ex, int ey, int dx_min, int dx_max,
                        int dy_min, int dy_max)
{
    std::array<std::pair<int, int>, kMaxViewCells> cells{};
    int k = 0;
    for (int oy = dy_min; oy <= dy_max; oy++)
        for (int ox = dx_min; ox <= dx_max; ox++)
            cells[k++] = {ox, oy};
    std::sort(cells.begin(), cells.begin() + k,
              [ex, ey](const std::pair<int, int> &a,
                       const std::pair<int, int> &b) {
                  const int da = std::abs(a.first - ex) + std::abs(a.second - ey);
                  const int db = std::abs(b.first - ex) + std::abs(b.second - ey);
                  if (da != db)
                      return da < db;
                  const int ma = std::max(std::abs(a.first - ex),
                                          std::abs(a.second - ey));
                  const int mb = std::max(std::abs(b.first - ex),
                                          std::abs(b.second - ey));
                  if (ma != mb)
                      return ma < mb;
                  if (a.second != b.second)
                      return a.second < b.second;
                  return a.first < b.first;
              });
    ScanOrder s = {};
    s.count = k;
    for (int i = 0; i < k; i++) {
        s.x[i] = cells[i].first;
        s.y[i] = cells[i].second;
    }
    return s;
}

} // namespace

/* (dx, dy) のセルが視界に入るかを返す。phi_m57.cpp の is_visible()
 * と同じ規則 (壁 T_MIST の向こうは見えない)。 */
static int view_tip_at(int ox, int oy)
{
    const int col = ox + cx11;
    const int row = oy + cy11;
    if (col < 0 || col >= vw11 || row < 0 || row >= vh11)
        return 0;
    return view11[row][col].tip;
}

static int is_visible11(int ox, int oy)
{
    /* 目からの相対で判定し、参照先はカメラ中心基準の view11 座標。 */
    const int dx = ox - eye_ox;
    const int dy = oy - eye_oy;
    const int d = std::abs(dx) + std::abs(dy);

    if (d < 2)
        return 1;		/* すぐ隣 */
    if (dx == 0) {			/* 前後方向 */
        if (view_tip_at(ox, oy - fsign(dy)) & T_MIST)
            return 0;
        return 1;
    }
    if (dy == 0) {			/* 横方向 */
        if (view_tip_at(ox - fsign(dx), oy) & T_MIST)
            return 0;
        return 1;
    }
    /* 斜め */
    if (d > 2 && view_tip_at(ox - fsign(dx), oy - fsign(dy)) & T_MIST)
        return 0;
    /* 斜め続きの壁の向こうは見えない。ただし d == 3 は例外。 */
    if (d != 3 && /* <- 例外... */
        view_tip_at(ox - fsign(dx), oy) & T_MIST &&
        view_tip_at(ox, oy - fsign(dy)) & T_MIST)
        return 0;
    return 1;
}

void   set_view11(int n)
{
  int vox, voy, vd;
  view_origin(n, &vox, &voy, &vd);
  cmr11 = (cd[n].modef & MD_M57SOLID ? 0 : vd);
  const int blind = scene_active(n) ? 0 : TCN_BLIND(n);
  const ScanOrder *scan;
  ScanOrder dz_scan;
  eye_ox = 0;
  eye_oy = 0;
  vw11 = 11;
  vh11 = 11;
  cx11 = 5;
  if ((cd[n].modef & MD_M57SOLID) || chr_pos_psp_compati) {
      sp11 = 5;
      if (deadzone_active(n)) {
          vw11 = kDzViewW;
          vh11 = kDzViewH;
          cx11 = kDzViewW / 2;
          sp11 = kDzViewH / 2;
          eye_ox = cd[n].x - vox;
          eye_oy = voy - cd[n].y;
          dz_scan = make_scan_eye(eye_ox, eye_oy, -cx11, vw11 - 1 - cx11,
                                  -sp11, vh11 - 1 - sp11);
          scan = &dz_scan;
      } else {
          scan = &scan_solid();
      }
  } else {
      scan = &scan_turn();
      sp11 = 4;
  }
  mapset11.fill(nullptr);
  mapuse11.fill(0);
  for (int i = 0; i < scan->count; i++) {
      const int ox = scan->x[i];
      const int oy = scan->y[i];

      const int xx = vox + px[cmr11] * oy - py[cmr11] * ox;
      const int yy = voy + py[cmr11] * oy + px[cmr11] * ox;

      if (xx < 0 || xx >= world_w || yy < 0 || yy >= world_h) {
        UNSEE11(oy + sp11, ox + kCenter);
        continue;
      }
      if (scene_flag(n, SCENE_OMNI) || is_visible11(ox, oy)) {
        mapdata_copy(&(view11[oy + sp11][ox + kCenter]), &(map[yy][xx]));
        edge_view_transform(&(view11[oy + sp11][ox + kCenter]), xx, yy, cmr11);
        if (blind < 0 && i) { /* 霧の向こうの境界は漏らさない */
          view11[oy + sp11][ox + kCenter].edge_r = 0;
          view11[oy + sp11][ox + kCenter].edge_d = 0;
        }

  /* 2x2 の大きな敵は、'B' 対応を申告したクライアントには基準マスのセルだけに残す (他の体のマスからは
     消す)。未申告のクライアント (Philly 等) には体の4マスそれぞれに敵がいるように送り、占有範囲を見た目と一致させる。 */
  for (int ci = 0; ci < opt_onespace; ci++) {
    int cj = view11[oy + sp11][ox + kCenter].chr[ci] - 1;
    if (cj >= 0 && chr_big(cj) && (cd[cj].x != xx || cd[cj].y != yy) &&
        (cd[n].modef & MD_BIG))
      view11[oy + sp11][ox + kCenter].chr[ci] = 0;
  }
        scene_adjust_cell(n, xx, yy, &(view11[oy + sp11][ox + kCenter]));
        view11[oy + sp11][ox + kCenter].tip &= ~T_ITEM7;
        if (!scene_active(n) || scene_flag(n, SCENE_SHOW_ITEM))
          view11[oy + sp11][ox + kCenter].tip |= flooritemtype(xx, yy) << 8;
        if (blind > 0 && (map[yy][xx].tip & TMASK) == T_MIST) {
            view11[oy + sp11][ox + kCenter].tip = (map[yy][xx].tip & TCLEAR) | T_SPACE;
        } else if (blind < 0 && i) {	/* 盲目でも立ち位置は見える */
            view11[oy + sp11][ox + kCenter].tip = (map[yy][xx].tip & TCLEAR & ~T_SURFACE) | T_MIST;
        }
        /* マップセットは最大 4 組まで (m57 と同じ)。 */
        int j;
        for (j = 0; j < 4; j++) {
            if (mapuse11[j] == 0) {
                mapuse11[j] = 1;
                mapset11[j] = tod_effective_mapset(n, view11[oy + sp11][ox + kCenter].area);
                view11[oy + sp11][ox + kCenter].area = j;
                break;
            }
            if (mapset11[j] == tod_effective_mapset(n, view11[oy + sp11][ox + kCenter].area)) {
                view11[oy + sp11][ox + kCenter].area = j;
                break;
            }
        }
        if (j == 4) {
            view11[oy + sp11][ox + kCenter].area = 0;
        }
      } else {
        UNSEE11(oy + sp11, ox + kCenter);
      }
    }
}

/* 表示上限。通常 30 件、デッドゾーン 21x15 では 128 件まで送る。 */
#define MAX_PRINT_NPC 128
#define PRINT_LIMIT_NORMAL 30

/* #m121 (11x11) / #m315 (デッドゾーン 21x15) 地図を送る。
 * 差分判定・送信順序は従来どおり。 */
void   print_m121(int n, int f)
{
  static constexpr std::array<char, 4> dc = {{'N', 'E', 'S', 'W'}};
  static constexpr std::array<char, 4> rdc = {{'B', 'R', 'F', 'L'}};
  std::array<char, 1024> buf{};
  /* 前回送った視界とキャラ一覧。接続ごとに保持する。 */
  static std::array<std::array<std::array<MapData, kMaxViewW>, kMaxViewH>, MAX_NTTYS> last_view11{};
  static std::array<int, MAX_NTTYS> last_vw{};
  static std::array<int, MAX_NTTYS> last_vh{};
  /* last_npc は CPYSTR (strlcpy + sizeof) を使うため C 配列のまま。 */
  static char last_npc[MAX_NTTYS][MAX_PRINT_NPC][256];
  static std::array<int, MAX_NTTYS> last_npc_num{};
  static std::array<std::array<char *, 3>, MAX_NTTYS> last_mapset{};
  int need_check;
  int k;
  int vox, voy, vd;
  const int dz = deadzone_active(n);
  const char *prefix = dz ? "#m315" : "#m121";
  const int print_limit = dz ? MAX_PRINT_NPC : PRINT_LIMIT_NORMAL;
  view_origin(n, &vox, &voy, &vd);
#if MAX_OBJECTS > 0
  static std::array<int, MAX_NTTYS> obj_start_num{};
#endif

  if (n >= MAX_NTTYS || cd[n].fd == -1)
    return;

  need_check = 0;

#if MAX_OBJECTS > 0
  if (!reflesh_objects) {
#endif

  if (reflesh_last_map[n]) {
    need_check = 1;
    reflesh_last_map[n] = 0;
    /* bug fix 20010803 */
    for (int i = 0; i < 3; i++)
        last_mapset[n][i] = nullptr;
  }

  set_view11(n);
  if (last_vw[n] != vw11 || last_vh[n] != vh11) {
    need_check = 1;
    last_vw[n] = vw11;
    last_vh[n] = vh11;
    last_npc_num[n] = 0;
  }
  for (int r = 0; r < vh11; r++) {
    if (!mapdata_view_equal(&(last_view11[n][r][0]), &(view11[r][0]), vw11)) {
      need_check = 1;
      mapdata_view_copy(&(last_view11[n][r][0]), &(view11[r][0]), vw11);
    }
  }

  k = 0;

#if MAX_OBJECTS > 0
  /* 背景オブジェ。 */
  for (int y = vh11 - 1 - sp11; y >= -sp11 && k < print_limit && (!scene_active(n) || scene_flag(n, SCENE_SHOW_OBJ)); y--)
    for (int x = -cx11; x <= vw11 - 1 - cx11 && k < print_limit; x++) {
      if (view11[y + sp11][x + cx11].tip == T_UNKNOWN)
         continue;

      const int xx = vox + px[cmr11] * y - py[cmr11] * x;
      const int yy = voy + py[cmr11] * y + px[cmr11] * x;

      const int obj = dobj[yy][xx] - 1;
      if (obj < 0)
         continue;

      if (od[obj].gname == nullptr)
         continue;

      if (od[obj].dir & OD_EFFECT)
         continue;

      snprintf(buf.data(), buf.size(),
        "%s O B%04x:%01i %01i %c %-31s 00 %-15s %c %02x \n",
        prefix, obj, x + cx11, vh11 - 1 - sp11 - y,
        (od[obj].dir & OD_TRACE) ?
            rdc[(((std::abs(y) > std::abs(x)) ? (y >= 0 ? 0 : 2) : (x > 0 ? 1 : 3)) + od[obj].dir) & OD_DIRECTION] : /* 観測者との位置関係による向き */
        ((od[obj].dir & OD_CONSTDIR) ?
            rdc[od[obj].dir & OD_DIRECTION] :                          /* 固定向き */
            rdc[(4 + od[obj].dir - cmr11) & OD_DIRECTION]),                 /* ノーマル */
        (od[obj].name != nullptr) ? od[obj].name : "",
         od[obj].gname,
       (od[obj].dir & OD_DEBU) ? '*' : '#',
         ((od[obj].dir & OD_BOARD) >> 4) + OT_STATUE);

      if (need_check
         || last_npc_num[n] <= k
         || std::strcmp(last_npc[n][k] + 6, buf.data() + 6)) {
        need_check = 1;
        CPYSTR(last_npc[n][k], buf.data());
      }
      k++;
    }
#endif

  /* キャラ。行頭 6 バイト (O 行の識別子と番号) は比較から除く。 */
  for (int y = 0; y < vh11 && k < print_limit; y++)
    for (int x = 0; x < vw11 && k < print_limit; x++) {
      int l = 0;
      for (int i = 0; i < opt_onespace && k < print_limit; i++) {
        const int j = view11[vh11 - 1 - y][x].chr[i] - 1;
        if (j < 0)
          continue;
        if (((cd[j].name[0] != ' ' && !TCN_VANISH(j))
                 || cd[n].at == AT_VISIBLE)) {
          snprintf(buf.data(), buf.size(),
            "%s O C%04x:%01i %01i %c %-31s %02x %-15s %c %02x %06x \n",
            prefix, j, x, y,
            rdc[(4 + cd[j].d - cmr11) & 3], cd[j].name,
            (!(cd[j].st) && CN_GASIFY(j) >= 60 ? ST_GASIFY : cd[j].st),
            CHRGRA(j),
             chr_marker(n, j),
            /* for change character graphic added by Qajin 19991224 */
            (j < MAX_NTTYS ? ((cd[j].cg != nullptr || cd[j].ocg != nullptr) ? 0x40 : 0) : cd[j].type),
            fx_cn_mask(j));

          if (need_check
             || last_npc_num[n] <= k
             || std::strcmp(last_npc[n][k] + 6, buf.data() + 6)) {
            need_check = 1;
            CPYSTR(last_npc[n][k], buf.data());
          }
          k++;
          l++;
        }
      }
    }


  /* 幻影ビュー: 仮想アクターをキャラ行として合成する */
  if (scene_active(n)) {
    for (int ai = 0; ai < SCENE_MAX_ACTORS && k < print_limit; ai++) {
      SceneActor *a = &(scene_view[n].actors[ai]);
      int sx, sy;
      if (!scene_actor_screen(n, ai, cmr11, sp11, 5, 11, &sx, &sy))
        continue;
      if (view11[vh11 - 1 - sy][sx].tip == T_UNKNOWN)
        continue;
      snprintf(buf.data(), buf.size(),
        "%s O C%04x:%01i %01i %c %-31s 00 %-15s %c %02x %06x \n",
        prefix, 0x6000 + ai, sx, sy, rdc[(4 + a->d - cmr11) & 3], a->name,
        a->gname, a->debu ? '*' : '#', 0, 0);
      if (need_check || last_npc_num[n] <= k ||
          std::strcmp(last_npc[n][k] + 6, buf.data() + 6)) {
        need_check = 1;
        CPYSTR(last_npc[n][k], buf.data());
      }
      k++;
    }
  }

#if MAX_OBJECTS > 0
  /* 境界通行: 未申告クライアント (Philly 等) には境界を合成
   * オブジェで見せる。実オブジェのあるマスは重ねず省く (理由
   * メッセージは出る)。キャラ行の後・obj_start_num 確定前に
   * 入れるので、エフェクト再描画で上書きされない。 */
  if (!(cd[n].modef & MD_EDGE)) {
    for (int sy = 0; sy < vh11 && k < print_limit; sy++)
      for (int sx = 0; sx < vw11 && k < print_limit; sx++) {
        const MapData *cell = &(view11[vh11 - 1 - sy][sx]);
        int ox, oy, xx, yy, robj, axis;

        if (cell->tip == T_UNKNOWN)
          continue;
        ox = sx - cx11;
        oy = (vh11 - 1 - sy) - sp11;
        xx = vox + px[cmr11] * oy - py[cmr11] * ox;
        yy = voy + py[cmr11] * oy + px[cmr11] * ox;
        if (xx < 0 || xx >= world_w || yy < 0 || yy >= world_h)
          continue;
        robj = dobj[yy][xx] - 1;
        if (robj >= 0 && od[robj].gname != nullptr &&
            !(od[robj].dir & OD_EFFECT))
          continue;
        for (axis = 0; axis < 2 && k < print_limit; axis++) {
          int code = axis ? cell->edge_d : cell->edge_r;
          const char *gname;
          char gdir;

          if (!code)
            continue;
          edge_synth_graphic(code, axis, &gname, &gdir);
          snprintf(buf.data(), buf.size(),
                   "%s O B%04x:%01i %01i %c %-31s 00 %-15s %c %02x \n",
                   prefix, 0x8000 | (axis << 14) | ((yy & 0x7f) << 7) | (xx & 0x7f),
                   sx, sy, gdir, "", gname, '*', OT_STATUE);
          if (need_check || last_npc_num[n] <= k ||
              std::strcmp(last_npc[n][k] + 6, buf.data() + 6)) {
            need_check = 1;
            CPYSTR(last_npc[n][k], buf.data());
          }
          k++;
        }
      }
  }
  obj_start_num[n] = k;
  } else {
    k = obj_start_num[n];
    set_view11(n);
  }
#endif

  if (!need_check && ((f & MD_CHAT) || !cd[n].eye))
    return;

#if MAX_OBJECTS > 0
  /* エフェクトオブジェ。 */
  for (int y = vh11 - 1 - sp11; y >= -sp11 && k < print_limit && !scene_active(n); y--)
    for (int x = -cx11; x <= vw11 - 1 - cx11 && k < print_limit; x++) {
      if (view11[y + sp11][x + cx11].tip == T_UNKNOWN)
         continue;

      const int xx = vox + px[cmr11] * y - py[cmr11] * x;
      const int yy = voy + py[cmr11] * y + px[cmr11] * x;

      const int obj = dobj[yy][xx] - 1;
      if (obj < 0)
         continue;

      if (od[obj].gname == nullptr)
         continue;

      if (!(od[obj].dir & OD_EFFECT))
         continue;

      snprintf(buf.data(), buf.size(),
        "%s O F%04x:%01i %01i %c %-31s 00 %-15s %c %02x \n",
        prefix, obj, x + cx11, vh11 - 1 - sp11 - y,
        (od[obj].dir & OD_TRACE) ?
            rdc[(((std::abs(y) > std::abs(x)) ? (y >= 0 ? 0 : 2) : (x > 0 ? 1 : 3)) + od[obj].dir) & OD_DIRECTION] : /* 観測者との位置関係による向き */
        ((od[obj].dir & OD_CONSTDIR) ?
            rdc[od[obj].dir & OD_DIRECTION] :                          /* 固定向き */
            rdc[(4 + od[obj].dir - cmr11) & OD_DIRECTION]),                 /* ノーマル */
        (od[obj].name != nullptr) ? od[obj].name : "",
         od[obj].gname,
       (od[obj].dir & OD_DEBU) ? '*' : '#',
         OT_MAGIC);

      if (need_check
         || last_npc_num[n] <= k
         || std::strcmp(last_npc[n][k] + 6, buf.data() + 6)) {
        need_check = 1;
        CPYSTR(last_npc[n][k], buf.data());
      }
      k++;
    }
#endif


  if (need_check || last_npc_num[n] != k) {
    need_check = 1;
    last_npc_num[n] = k;
  }

  /* 以上で判定終了 */

  cd[n].m_wait_c = 0;
  if (!need_check)
    return;

  /* 2 組目以降のマップセットが変わっていたら全組送り直す。
   * 1 組目は送らない。 */
  int i;
  for (i = 1; i < 4 && mapuse11[i] != 0; i++)
    if (last_mapset[n][i - 1] != mapset11[i])
        break;

  if (i < 4 && mapuse11[i] != 0) {
    for (i = 1; i < 4 && mapuse11[i] != 0; i++) {
      if (mapset11[i] == nullptr) {
        snprintf(buf.data(), buf.size(), "#mapset-define %1i default\n", i);
      } else {
        snprintf(buf.data(), buf.size(), "#mapset-define %1i %s\n", i, mapset11[i]);
      }
      check_write(n, buf.data());
      last_mapset[n][i - 1] = mapset11[i];
    }
  }

  /* デッドゾーン: 自キャラの画面内位置と、前回送ったカメラ
   * からの移動量を先に知らせる。snap=1 はスライド無し。 */
  if (dz) {
    const int cdx = dz_sent_valid[n] ? dz_cam_x[n] - dz_sent_x[n] : 0;
    const int cdy = dz_sent_valid[n] ? dz_cam_y[n] - dz_sent_y[n] : 0;
    snprintf(buf.data(), buf.size(), "#m315 C %d %d %d %d %d\n",
             cx11 + (cd[n].x - vox), (vh11 / 2) + (cd[n].y - voy),
             cdx, cdy, dz_sent_valid[n] ? 0 : 1);
    check_write(n, buf.data());
  }

  /* 行頭 "#m121 M %c %08lx:" / "#m315 M ..." はどちらも 19 バイト。
   * セルは 2 バイトずつ vw11*vh11 組。末尾に " \n" を付ける。 */
  snprintf(buf.data(), buf.size(), "%s M %c %08lx:", prefix, dc[(cd[n].modef & MD_M57SOLID) ? cd[n].d : vd], (unsigned long)(std::time(nullptr) + tslide * 60 * 60));
  for (int y = 0; y < vh11; y++)
    for (int x = 0; x < vw11; x++) {
      dd_m57(buf.data() + 19 + (y * vw11 + x) * 2, &(view11[vh11 - 1 - y][x]), 0x8);
    }
  buf[19 + vw11 * vh11 * 2] = ' ';
  buf[20 + vw11 * vh11 * 2] = '\n';
  buf[21 + vw11 * vh11 * 2] = 0;
  check_write(n, buf.data());

  /* 高さ行 (PHIDM NEO v1.13): #ex-switch height=1 を申告した
   * クライアントにだけ、M 行と同じ並びでセルの高さを送る。
   * '0'=通常 '1'..'3'=丘 '9'=窪地。見えないセルは '0'。 */
  if (cd[n].modef & MD_HEIGHT) {
    char *hp = buf.data();
    std::memcpy(hp, prefix, 5);
    std::memcpy(hp + 5, " H ", 3);
    hp += 8;
    for (int y = 0; y < vh11; y++)
      for (int x = 0; x < vw11; x++) {
        const MapData *hd = &(view11[vh11 - 1 - y][x]);
        *hp++ = ((hd->tip & TMASK) == T_UNKNOWN) ? '0' : dd_height_char(hd->height);
      }
    *hp++ = '\n';
    *hp = 0;
    check_write(n, buf.data());
  }


  /* 境界通行: 申告クライアントへだけ境界行を送る。セル順は
   * M 行と同じで、1 セル 2 文字 (画面右境界、画面下境界)。
   * 全て 0 でも送り、クライアント側の保持を確実に消す。 */
  if (cd[n].modef & MD_EDGE) {
    char *ep = buf.data();

    std::memcpy(ep, prefix, 5);
    std::memcpy(ep + 5, " E ", 3);
    ep += 8;
    for (int y = 0; y < vh11; y++)
      for (int x = 0; x < vw11; x++) {
        const MapData *ed = &(view11[vh11 - 1 - y][x]);

        if (ed->tip == T_UNKNOWN) {
          *ep++ = '0';
          *ep++ = '0';
        } else {
          *ep++ = edge_wire_char(ed->edge_r, 0);
          *ep++ = edge_wire_char(ed->edge_d, 1);
        }
      }
    *ep++ = '\n';
    *ep = '\0';
    check_write(n, buf.data());
  }

  for (k = 0; k < last_npc_num[n]; k++)
    check_write(n, last_npc[n][k]);

  snprintf(buf.data(), buf.size(), "%s .\n", prefix);
  check_write(n, buf.data());
  if (dz) {
    dz_sent_x[n] = dz_cam_x[n];
    dz_sent_y[n] = dz_cam_y[n];
    dz_sent_valid[n] = 1;
  }

  if (!scene_active(n) && (map[cd[n].y][cd[n].x].tip & T_MESSAGE)) {
    if (f & MD_BOARD) {
      dmcheck_write(n, DMM_LIST_BOARD);
      load_sd(n, cd[n].x, cd[n].y, 'T', 1);
      list_board(n, 1);
    }
  }
  if (!scene_active(n) && (map[cd[n].y][cd[n].x].tip & (T_ITEM | T_TRAP))) {
    if (f & MD_FLOORITEM) {
      dmcheck_write(n, DMM_LIST_ITEM);
      list_item(n, 1);
    }
  }
}
