/* written by Qajin  */
/* made   2000/09/07 */
/* update 2000/11/22 */
/* Copyleft by Qajin */

#ifndef __PHI_STR_H__
#define __PHI_STR_H__

#ifdef __linux__
#include <features.h>
#endif
/* strlcpy/strlcat の宣言が <string.h> に無い環境では、同梱 bsd/ の
   実装を使うためにここで宣言する。対象は MinGW-w64 と、
   glibc 2.38 未満 (strlcpy が <string.h> に入ったのは 2.38 から)。
   FreeBSD では <string.h> が宣言するので何もしない。 */
#if defined(__MINGW32__)
#define PHI_STRLCPY_DECL 1
#endif
#if defined(__GLIBC__) && defined(__GLIBC_MINOR__)
#if __GLIBC__ < 2 || (__GLIBC__ == 2 && __GLIBC_MINOR__ < 38)
#define PHI_STRLCPY_DECL 1
#endif
#endif
#ifdef PHI_STRLCPY_DECL
#include <cstddef>
/* bsd/ 実装の定義側リンケージに合わせる。MinGW では bsd/ 側の
   extern "C" 宣言が定義に C リンケージを与える。一方 glibc 2.38
   未満では <string.h> に宣言が無く定義は C++ リンケージになるため、
   宣言も通常の C++ 宣言にする (extern "C" だと Rocky Linux 9 等で
   リンクエラーになる)。 */
#if defined(__MINGW32__)
extern "C" size_t strlcpy(char *dst, const char *src, size_t siz);
extern "C" size_t strlcat(char *dst, const char *src, size_t siz);
#else
size_t strlcpy(char *dst, const char *src, size_t siz);
size_t strlcat(char *dst, const char *src, size_t siz);
#endif
#endif

#define CPYSTR(d,s)  strlcpy((d),(s),sizeof(d))
#define CATSTR(d,s)  strlcat((d),(s),sizeof(d))

char *dmprintf(int, int, char *, int, char *, ...);
void dmcheck_write(int, char *);
int cmtstrcpy(char *, int, char *, int);
void nstr(char *, char, int);

#endif
