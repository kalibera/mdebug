#ifndef _MDEBUG_H
#define _MDEBUG_H

typedef void (*fptr)(void);

fptr getUCRTFunction(const char *fn);
int ulp (double a, double b);
void logMsg(const char *format, ...);
int shouldUseUCRT(const char *fn);
int shouldLog(const char *fn);
int shouldDiff(const char *fn);

#endif