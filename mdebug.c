#include <inttypes.h>
#include <math.h>
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

#include "mdebug.h"

fptr getUCRTFunction(const char *fn) {
  HANDLE h = LoadLibrary("ucrtbase.dll");
  fptr f = (fptr)GetProcAddress(h, fn); /* NULL on error */
  CloseHandle(h);
  return f;
}

/* NA code borrowed from R */
typedef union
{
    double value;
    uint32_t word[2];
} ieee_double;

int r_na(double x)
{
    static int lw = -1;
    static int hw = -1;
    ieee_double y;

    if (lw == -1) {
	y.word[0] = 1954;
	y.word[1] = 0x7ff00000;
	if (isnan(y.value)) {
	    /* little endian */
	    lw = 0;
	    hw = 1;
	} else {
	    /* big endian */
	    lw = 1;
	    hw = 0;
	}
    }
    y.value = x;

    return (y.word[lw] == 1954);
}

/* Ulp, ulp borrowed from mpfr */
/* returns ulp(x) for x a 'normal' double-precision number */
double
Ulp (double x)
{
   double y, eps;

   if (x < 0) x = -x;

   y = x * 2.220446049250313080847263336181640625e-16 ; /* x / 2^52 */

   /* as ulp(x) <= y = x/2^52 < 2*ulp(x),
   we have x + ulp(x) <= x + y <= x + 2*ulp(x),
   therefore o(x + y) = x + ulp(x) or x + 2*ulp(x) */

   eps =  x + y;
   eps = eps - x; /* ulp(x) or 2*ulp(x) */

   return (eps > y) ? 0.5 * eps : eps;
}

/* returns the number of ulp's between a and b,
   where a and b can be any floating-point number, except NaN
 */
int
ulp (double a, double b)
{
  double twoa;

  if (a == b) return 0; /* also deals with a=b=inf or -inf */

  /* addition to code from mpfr - checking for NaN/NA */
  if (isnan(a) && isnan(b)) {
    if (r_na(a) == r_na(b)) return 0;
    return 1954; /* denotes NA/NaN difference */
  }
  twoa = a + a;
  if (twoa == a) /* a is +/-0.0 or +/-Inf */
    return ((b < a) ? INT_MAX : -INT_MAX);

  return (int) ((a - b) / Ulp (a));
}

void logMsg(const char *format, ...) {
  static FILE *f = NULL;
  va_list ap;
  
  if (!f) {
    char *fn = getenv("MDEBUG_LOGFILE");
    if (!fn || !fn[0])
      fn = "c:/temp/mdebug.log";
    f = fopen(fn, "a");
  }
  
  if (f) {
    va_start(ap, format);
    vfprintf(f, format, ap);
    va_end(ap);
  }
}

int funInSpec(const char *fn, const char *spec) {
  if (!spec || !spec[0] || !strcmp(spec, "none"))
    return 0;
  if (!strcmp(spec, "all"))
    return 1;
    
  char *s = strstr(spec, fn);
  while (s) {
    if ((s == spec || s[-1] == ' ') &&
        (s[strlen(fn)] == '\0' || s[strlen(fn)] == ' ')) {
      return 1;
    } 
    /* skip current word */
    while(*s != ' ') {
      s++;
      if (!*s) return 0;
    }
    
    /* skip space */
    s++;
    
    s = strstr(s, fn);
  }

  return 0;
}

int shouldUseUCRT(const char *fn) {
  char* spec = getenv("MDEBUG_UCRT");
  return funInSpec(fn, spec);
}

int shouldLog(const char *fn) {
  char* spec = getenv("MDEBUG_LOG");
  return funInSpec(fn, spec);
}

int shouldDiff(const char *fn) {
  char* spec = getenv("MDEBUG_DIFF");
  return funInSpec(fn, spec);
}
