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
extern "C" size_t strlcpy(char *dst, const char *src, size_t siz);
extern "C" size_t strlcat(char *dst, const char *src, size_t siz);
#endif

#define CPYSTR(d,s)  strlcpy((d),(s),sizeof(d))
#define CATSTR(d,s)  strlcat((d),(s),sizeof(d))

char *dmprintf(int, int, char *, int, char *, ...);
void dmcheck_write(int, char *);
int cmtstrcpy(char *, int, char *, int);
void nstr(char *, char, int);

#endif
