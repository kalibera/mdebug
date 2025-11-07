#include <math.h> 
#include <stddef.h> 
#include <mdebug.h> 

double acos_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "acos" )) { 
      f = ( double (*)( double )) getUCRTFunction( "acos" ); 
      diff = shouldDiff( "acos" ); 
    } else 
      f = acos ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "acos" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  acos(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "acos" , x, x ,res, res); 
  } 
  return res; 
} 

double acosh_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "acosh" )) { 
      f = ( double (*)( double )) getUCRTFunction( "acosh" ); 
      diff = shouldDiff( "acosh" ); 
    } else 
      f = acosh ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "acosh" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  acosh(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "acosh" , x, x ,res, res); 
  } 
  return res; 
} 

double asin_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "asin" )) { 
      f = ( double (*)( double )) getUCRTFunction( "asin" ); 
      diff = shouldDiff( "asin" ); 
    } else 
      f = asin ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "asin" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  asin(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "asin" , x, x ,res, res); 
  } 
  return res; 
} 

double asinh_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "asinh" )) { 
      f = ( double (*)( double )) getUCRTFunction( "asinh" ); 
      diff = shouldDiff( "asinh" ); 
    } else 
      f = asinh ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "asinh" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  asinh(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "asinh" , x, x ,res, res); 
  } 
  return res; 
} 

double atan_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "atan" )) { 
      f = ( double (*)( double )) getUCRTFunction( "atan" ); 
      diff = shouldDiff( "atan" ); 
    } else 
      f = atan ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "atan" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  atan(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "atan" , x, x ,res, res); 
  } 
  return res; 
} 

double atanh_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "atanh" )) { 
      f = ( double (*)( double )) getUCRTFunction( "atanh" ); 
      diff = shouldDiff( "atanh" ); 
    } else 
      f = atanh ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "atanh" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  atanh(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "atanh" , x, x ,res, res); 
  } 
  return res; 
} 

double cbrt_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "cbrt" )) { 
      f = ( double (*)( double )) getUCRTFunction( "cbrt" ); 
      diff = shouldDiff( "cbrt" ); 
    } else 
      f = cbrt ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "cbrt" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  cbrt(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "cbrt" , x, x ,res, res); 
  } 
  return res; 
} 

double ceil_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "ceil" )) { 
      f = ( double (*)( double )) getUCRTFunction( "ceil" ); 
      diff = shouldDiff( "ceil" ); 
    } else 
      f = ceil ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "ceil" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  ceil(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "ceil" , x, x ,res, res); 
  } 
  return res; 
} 

double cos_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "cos" )) { 
      f = ( double (*)( double )) getUCRTFunction( "cos" ); 
      diff = shouldDiff( "cos" ); 
    } else 
      f = cos ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "cos" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  cos(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "cos" , x, x ,res, res); 
  } 
  return res; 
} 

double cosh_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "cosh" )) { 
      f = ( double (*)( double )) getUCRTFunction( "cosh" ); 
      diff = shouldDiff( "cosh" ); 
    } else 
      f = cosh ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "cosh" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  cosh(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "cosh" , x, x ,res, res); 
  } 
  return res; 
} 

double erf_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "erf" )) { 
      f = ( double (*)( double )) getUCRTFunction( "erf" ); 
      diff = shouldDiff( "erf" ); 
    } else 
      f = erf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "erf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  erf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "erf" , x, x ,res, res); 
  } 
  return res; 
} 

double erfc_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "erfc" )) { 
      f = ( double (*)( double )) getUCRTFunction( "erfc" ); 
      diff = shouldDiff( "erfc" ); 
    } else 
      f = erfc ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "erfc" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  erfc(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "erfc" , x, x ,res, res); 
  } 
  return res; 
} 

double exp_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "exp" )) { 
      f = ( double (*)( double )) getUCRTFunction( "exp" ); 
      diff = shouldDiff( "exp" ); 
    } else 
      f = exp ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "exp" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  exp(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "exp" , x, x ,res, res); 
  } 
  return res; 
} 

double exp2_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "exp2" )) { 
      f = ( double (*)( double )) getUCRTFunction( "exp2" ); 
      diff = shouldDiff( "exp2" ); 
    } else 
      f = exp2 ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "exp2" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  exp2(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "exp2" , x, x ,res, res); 
  } 
  return res; 
} 

double expm1_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "expm1" )) { 
      f = ( double (*)( double )) getUCRTFunction( "expm1" ); 
      diff = shouldDiff( "expm1" ); 
    } else 
      f = expm1 ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "expm1" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  expm1(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "expm1" , x, x ,res, res); 
  } 
  return res; 
} 

double floor_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "floor" )) { 
      f = ( double (*)( double )) getUCRTFunction( "floor" ); 
      diff = shouldDiff( "floor" ); 
    } else 
      f = floor ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "floor" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  floor(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "floor" , x, x ,res, res); 
  } 
  return res; 
} 

double _j0_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_j0" )) { 
      f = ( double (*)( double )) getUCRTFunction( "_j0" ); 
      diff = shouldDiff( "_j0" ); 
    } else 
      f = _j0 ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_j0" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _j0(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "_j0" , x, x ,res, res); 
  } 
  return res; 
} 

double _j1_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_j1" )) { 
      f = ( double (*)( double )) getUCRTFunction( "_j1" ); 
      diff = shouldDiff( "_j1" ); 
    } else 
      f = _j1 ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_j1" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _j1(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "_j1" , x, x ,res, res); 
  } 
  return res; 
} 

double log_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "log" )) { 
      f = ( double (*)( double )) getUCRTFunction( "log" ); 
      diff = shouldDiff( "log" ); 
    } else 
      f = log ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "log" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  log(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "log" , x, x ,res, res); 
  } 
  return res; 
} 

double log10_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "log10" )) { 
      f = ( double (*)( double )) getUCRTFunction( "log10" ); 
      diff = shouldDiff( "log10" ); 
    } else 
      f = log10 ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "log10" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  log10(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "log10" , x, x ,res, res); 
  } 
  return res; 
} 

double log1p_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "log1p" )) { 
      f = ( double (*)( double )) getUCRTFunction( "log1p" ); 
      diff = shouldDiff( "log1p" ); 
    } else 
      f = log1p ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "log1p" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  log1p(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "log1p" , x, x ,res, res); 
  } 
  return res; 
} 

double log2_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "log2" )) { 
      f = ( double (*)( double )) getUCRTFunction( "log2" ); 
      diff = shouldDiff( "log2" ); 
    } else 
      f = log2 ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "log2" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  log2(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "log2" , x, x ,res, res); 
  } 
  return res; 
} 

double logb_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "logb" )) { 
      f = ( double (*)( double )) getUCRTFunction( "logb" ); 
      diff = shouldDiff( "logb" ); 
    } else 
      f = logb ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "logb" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  logb(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "logb" , x, x ,res, res); 
  } 
  return res; 
} 

double nearbyint_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "nearbyint" )) { 
      f = ( double (*)( double )) getUCRTFunction( "nearbyint" ); 
      diff = shouldDiff( "nearbyint" ); 
    } else 
      f = nearbyint ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "nearbyint" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  nearbyint(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "nearbyint" , x, x ,res, res); 
  } 
  return res; 
} 

double rint_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "rint" )) { 
      f = ( double (*)( double )) getUCRTFunction( "rint" ); 
      diff = shouldDiff( "rint" ); 
    } else 
      f = rint ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "rint" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  rint(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "rint" , x, x ,res, res); 
  } 
  return res; 
} 

double round_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "round" )) { 
      f = ( double (*)( double )) getUCRTFunction( "round" ); 
      diff = shouldDiff( "round" ); 
    } else 
      f = round ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "round" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  round(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "round" , x, x ,res, res); 
  } 
  return res; 
} 

double sin_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "sin" )) { 
      f = ( double (*)( double )) getUCRTFunction( "sin" ); 
      diff = shouldDiff( "sin" ); 
    } else 
      f = sin ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "sin" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  sin(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "sin" , x, x ,res, res); 
  } 
  return res; 
} 

double sinh_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "sinh" )) { 
      f = ( double (*)( double )) getUCRTFunction( "sinh" ); 
      diff = shouldDiff( "sinh" ); 
    } else 
      f = sinh ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "sinh" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  sinh(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "sinh" , x, x ,res, res); 
  } 
  return res; 
} 

double sqrt_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "sqrt" )) { 
      f = ( double (*)( double )) getUCRTFunction( "sqrt" ); 
      diff = shouldDiff( "sqrt" ); 
    } else 
      f = sqrt ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "sqrt" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  sqrt(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "sqrt" , x, x ,res, res); 
  } 
  return res; 
} 

double tan_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "tan" )) { 
      f = ( double (*)( double )) getUCRTFunction( "tan" ); 
      diff = shouldDiff( "tan" ); 
    } else 
      f = tan ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "tan" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  tan(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "tan" , x, x ,res, res); 
  } 
  return res; 
} 

double tanh_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "tanh" )) { 
      f = ( double (*)( double )) getUCRTFunction( "tanh" ); 
      diff = shouldDiff( "tanh" ); 
    } else 
      f = tanh ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "tanh" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  tanh(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "tanh" , x, x ,res, res); 
  } 
  return res; 
} 

double tgamma_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "tgamma" )) { 
      f = ( double (*)( double )) getUCRTFunction( "tgamma" ); 
      diff = shouldDiff( "tgamma" ); 
    } else 
      f = tgamma ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "tgamma" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  tgamma(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "tgamma" , x, x ,res, res); 
  } 
  return res; 
} 

double trunc_debug ( double x ) { 
  static double (*f)( double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "trunc" )) { 
      f = ( double (*)( double )) getUCRTFunction( "trunc" ); 
      diff = shouldDiff( "trunc" ); 
    } else 
      f = trunc ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "trunc" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  trunc(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "trunc" , x, x ,res, res); 
  } 
  return res; 
} 

double atanf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "atanf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "atanf" ); 
      diff = shouldDiff( "atanf" ); 
    } else 
      f = atanf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "atanf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  atanf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "atanf" , x, x ,res, res); 
  } 
  return res; 
} 

double atanhf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "atanhf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "atanhf" ); 
      diff = shouldDiff( "atanhf" ); 
    } else 
      f = atanhf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "atanhf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  atanhf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "atanhf" , x, x ,res, res); 
  } 
  return res; 
} 

double ceilf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "ceilf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "ceilf" ); 
      diff = shouldDiff( "ceilf" ); 
    } else 
      f = ceilf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "ceilf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  ceilf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "ceilf" , x, x ,res, res); 
  } 
  return res; 
} 

double cosf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "cosf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "cosf" ); 
      diff = shouldDiff( "cosf" ); 
    } else 
      f = cosf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "cosf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  cosf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "cosf" , x, x ,res, res); 
  } 
  return res; 
} 

double expf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "expf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "expf" ); 
      diff = shouldDiff( "expf" ); 
    } else 
      f = expf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "expf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  expf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "expf" , x, x ,res, res); 
  } 
  return res; 
} 

double floorf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "floorf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "floorf" ); 
      diff = shouldDiff( "floorf" ); 
    } else 
      f = floorf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "floorf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  floorf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "floorf" , x, x ,res, res); 
  } 
  return res; 
} 

double log10f_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "log10f" )) { 
      f = ( float (*)( float )) getUCRTFunction( "log10f" ); 
      diff = shouldDiff( "log10f" ); 
    } else 
      f = log10f ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "log10f" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  log10f(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "log10f" , x, x ,res, res); 
  } 
  return res; 
} 

double log1pf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "log1pf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "log1pf" ); 
      diff = shouldDiff( "log1pf" ); 
    } else 
      f = log1pf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "log1pf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  log1pf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "log1pf" , x, x ,res, res); 
  } 
  return res; 
} 

double logf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "logf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "logf" ); 
      diff = shouldDiff( "logf" ); 
    } else 
      f = logf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "logf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  logf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "logf" , x, x ,res, res); 
  } 
  return res; 
} 

double nearbyintf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "nearbyintf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "nearbyintf" ); 
      diff = shouldDiff( "nearbyintf" ); 
    } else 
      f = nearbyintf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "nearbyintf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  nearbyintf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "nearbyintf" , x, x ,res, res); 
  } 
  return res; 
} 

double roundf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "roundf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "roundf" ); 
      diff = shouldDiff( "roundf" ); 
    } else 
      f = roundf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "roundf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  roundf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "roundf" , x, x ,res, res); 
  } 
  return res; 
} 

double sinf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "sinf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "sinf" ); 
      diff = shouldDiff( "sinf" ); 
    } else 
      f = sinf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "sinf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  sinf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "sinf" , x, x ,res, res); 
  } 
  return res; 
} 

double sinhf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "sinhf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "sinhf" ); 
      diff = shouldDiff( "sinhf" ); 
    } else 
      f = sinhf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "sinhf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  sinhf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "sinhf" , x, x ,res, res); 
  } 
  return res; 
} 

double sqrtf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "sqrtf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "sqrtf" ); 
      diff = shouldDiff( "sqrtf" ); 
    } else 
      f = sqrtf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "sqrtf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  sqrtf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "sqrtf" , x, x ,res, res); 
  } 
  return res; 
} 

double tanf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "tanf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "tanf" ); 
      diff = shouldDiff( "tanf" ); 
    } else 
      f = tanf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "tanf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  tanf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "tanf" , x, x ,res, res); 
  } 
  return res; 
} 

double tanhf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "tanhf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "tanhf" ); 
      diff = shouldDiff( "tanhf" ); 
    } else 
      f = tanhf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "tanhf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  tanhf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "tanhf" , x, x ,res, res); 
  } 
  return res; 
} 

double truncf_debug ( float x ) { 
  static float (*f)( float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "truncf" )) { 
      f = ( float (*)( float )) getUCRTFunction( "truncf" ); 
      diff = shouldDiff( "truncf" ); 
    } else 
      f = truncf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "truncf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  truncf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "truncf" , x, x ,res, res); 
  } 
  return res; 
} 

double atan2_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "atan2" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "atan2" ); 
      diff = shouldDiff( "atan2" ); 
    } else 
      f = atan2 ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "atan2" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  atan2(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "atan2" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double _copysign_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_copysign" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "_copysign" ); 
      diff = shouldDiff( "_copysign" ); 
    } else 
      f = _copysign ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_copysign" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _copysign(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "_copysign" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double fmax_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "fmax" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "fmax" ); 
      diff = shouldDiff( "fmax" ); 
    } else 
      f = fmax ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "fmax" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  fmax(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "fmax" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double fmin_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "fmin" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "fmin" ); 
      diff = shouldDiff( "fmin" ); 
    } else 
      f = fmin ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "fmin" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  fmin(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "fmin" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double fmod_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "fmod" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "fmod" ); 
      diff = shouldDiff( "fmod" ); 
    } else 
      f = fmod ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "fmod" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  fmod(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "fmod" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double _hypot_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_hypot" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "_hypot" ); 
      diff = shouldDiff( "_hypot" ); 
    } else 
      f = _hypot ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_hypot" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _hypot(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "_hypot" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double hypot_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "hypot" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "hypot" ); 
      diff = shouldDiff( "hypot" ); 
    } else 
      f = hypot ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "hypot" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  hypot(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "hypot" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double nextafter_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "nextafter" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "nextafter" ); 
      diff = shouldDiff( "nextafter" ); 
    } else 
      f = nextafter ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "nextafter" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  nextafter(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "nextafter" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double pow_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "pow" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "pow" ); 
      diff = shouldDiff( "pow" ); 
    } else 
      f = pow ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "pow" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  pow(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "pow" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double remainder_debug ( double y,double x ) { 
  static double (*f)( double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "remainder" )) { 
      f = ( double (*)( double,double )) getUCRTFunction( "remainder" ); 
      diff = shouldDiff( "remainder" ); 
    } else 
      f = remainder ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "remainder" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  remainder(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "remainder" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double atan2f_debug ( float y,float x ) { 
  static float (*f)( float,float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "atan2f" )) { 
      f = ( float (*)( float,float )) getUCRTFunction( "atan2f" ); 
      diff = shouldDiff( "atan2f" ); 
    } else 
      f = atan2f ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "atan2f" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  atan2f(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "atan2f" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double fmaxf_debug ( float y,float x ) { 
  static float (*f)( float,float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "fmaxf" )) { 
      f = ( float (*)( float,float )) getUCRTFunction( "fmaxf" ); 
      diff = shouldDiff( "fmaxf" ); 
    } else 
      f = fmaxf ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "fmaxf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  fmaxf(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "fmaxf" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double fmodf_debug ( float y,float x ) { 
  static float (*f)( float,float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "fmodf" )) { 
      f = ( float (*)( float,float )) getUCRTFunction( "fmodf" ); 
      diff = shouldDiff( "fmodf" ); 
    } else 
      f = fmodf ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "fmodf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  fmodf(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "fmodf" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double nextafterf_debug ( float y,float x ) { 
  static float (*f)( float,float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "nextafterf" )) { 
      f = ( float (*)( float,float )) getUCRTFunction( "nextafterf" ); 
      diff = shouldDiff( "nextafterf" ); 
    } else 
      f = nextafterf ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "nextafterf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  nextafterf(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "nextafterf" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double powf_debug ( float y,float x ) { 
  static float (*f)( float,float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "powf" )) { 
      f = ( float (*)( float,float )) getUCRTFunction( "powf" ); 
      diff = shouldDiff( "powf" ); 
    } else 
      f = powf ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "powf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  powf(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "powf" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double remainderf_debug ( float y,float x ) { 
  static float (*f)( float,float ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "remainderf" )) { 
      f = ( float (*)( float,float )) getUCRTFunction( "remainderf" ); 
      diff = shouldDiff( "remainderf" ); 
    } else 
      f = remainderf ; 
  } 
  res =  f(y,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "remainderf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  remainderf(y,x) )); 
    logMsg("%s ( %f(%a),%f(%a) ) -> %f(%a)\n",  "remainderf" , y, y,x, x ,res, res); 
  } 
  return res; 
} 

double _finite_debug ( double x ) { 
  static int (*f)( double ) = NULL; 
  static int do_log = -1; 
  int res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_finite" )) { 
      f = ( int (*)( double )) getUCRTFunction( "_finite" ); 
      diff = shouldDiff( "_finite" ); 
    } else 
      f = _finite ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_finite" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _finite(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "_finite" , x, x ,res, res); 
  } 
  return res; 
} 

double _fpclass_debug ( double x ) { 
  static int (*f)( double ) = NULL; 
  static int do_log = -1; 
  int res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_fpclass" )) { 
      f = ( int (*)( double )) getUCRTFunction( "_fpclass" ); 
      diff = shouldDiff( "_fpclass" ); 
    } else 
      f = _fpclass ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_fpclass" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _fpclass(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "_fpclass" , x, x ,res, res); 
  } 
  return res; 
} 

double ilogb_debug ( double x ) { 
  static int (*f)( double ) = NULL; 
  static int do_log = -1; 
  int res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "ilogb" )) { 
      f = ( int (*)( double )) getUCRTFunction( "ilogb" ); 
      diff = shouldDiff( "ilogb" ); 
    } else 
      f = ilogb ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "ilogb" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  ilogb(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "ilogb" , x, x ,res, res); 
  } 
  return res; 
} 

double fma_debug ( double x,double y,double z ) { 
  static double (*f)( double,double,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "fma" )) { 
      f = ( double (*)( double,double,double )) getUCRTFunction( "fma" ); 
      diff = shouldDiff( "fma" ); 
    } else 
      f = fma ; 
  } 
  res =  f(x,y,z) ; 
  if (do_log == -1) 
    do_log = shouldLog( "fma" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  fma(x,y,z) )); 
    logMsg("%s ( %f(%a),%f(%a),%f(%a) ) -> %f(%a)\n",  "fma" , x, x,y, y,z, z ,res, res); 
  } 
  return res; 
} 

double llrint_debug ( double x ) { 
  static long long (*f)( double ) = NULL; 
  static int do_log = -1; 
  long long res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "llrint" )) { 
      f = ( long long (*)( double )) getUCRTFunction( "llrint" ); 
      diff = shouldDiff( "llrint" ); 
    } else 
      f = llrint ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "llrint" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  llrint(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "llrint" , x, x ,res, res); 
  } 
  return res; 
} 

double llround_debug ( double x ) { 
  static long long (*f)( double ) = NULL; 
  static int do_log = -1; 
  long long res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "llround" )) { 
      f = ( long long (*)( double )) getUCRTFunction( "llround" ); 
      diff = shouldDiff( "llround" ); 
    } else 
      f = llround ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "llround" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  llround(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "llround" , x, x ,res, res); 
  } 
  return res; 
} 

double llroundf_debug ( float x ) { 
  static long long (*f)( float ) = NULL; 
  static int do_log = -1; 
  long long res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "llroundf" )) { 
      f = ( long long (*)( float )) getUCRTFunction( "llroundf" ); 
      diff = shouldDiff( "llroundf" ); 
    } else 
      f = llroundf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "llroundf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  llroundf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "llroundf" , x, x ,res, res); 
  } 
  return res; 
} 

double lrint_debug ( double x ) { 
  static long (*f)( double ) = NULL; 
  static int do_log = -1; 
  long res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "lrint" )) { 
      f = ( long (*)( double )) getUCRTFunction( "lrint" ); 
      diff = shouldDiff( "lrint" ); 
    } else 
      f = lrint ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "lrint" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  lrint(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "lrint" , x, x ,res, res); 
  } 
  return res; 
} 

double lround_debug ( double x ) { 
  static long (*f)( double ) = NULL; 
  static int do_log = -1; 
  long res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "lround" )) { 
      f = ( long (*)( double )) getUCRTFunction( "lround" ); 
      diff = shouldDiff( "lround" ); 
    } else 
      f = lround ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "lround" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  lround(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "lround" , x, x ,res, res); 
  } 
  return res; 
} 

double lroundf_debug ( float x ) { 
  static long (*f)( float ) = NULL; 
  static int do_log = -1; 
  long res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "lroundf" )) { 
      f = ( long (*)( float )) getUCRTFunction( "lroundf" ); 
      diff = shouldDiff( "lroundf" ); 
    } else 
      f = lroundf ; 
  } 
  res =  f(x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "lroundf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  lroundf(x) )); 
    logMsg("%s ( %f(%a) ) -> %f(%a)\n",  "lroundf" , x, x ,res, res); 
  } 
  return res; 
} 

double frexp_debug ( double x,int* exp ) { 
  static double (*f)( double,int* ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "frexp" )) { 
      f = ( double (*)( double,int* )) getUCRTFunction( "frexp" ); 
      diff = shouldDiff( "frexp" ); 
    } else 
      f = frexp ; 
  } 
  res =  f(x,exp) ; 
  if (do_log == -1) 
    do_log = shouldLog( "frexp" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  frexp(x,exp) )); 
    logMsg("%s ( %f(%a),%p ) -> %f(%a)\n",  "frexp" , x, x,exp ,res, res); 
  } 
  return res; 
} 

double _jn_debug ( int n,double x ) { 
  static double (*f)( int,double ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "_jn" )) { 
      f = ( double (*)( int,double )) getUCRTFunction( "_jn" ); 
      diff = shouldDiff( "_jn" ); 
    } else 
      f = _jn ; 
  } 
  res =  f(n,x) ; 
  if (do_log == -1) 
    do_log = shouldLog( "_jn" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  _jn(n,x) )); 
    logMsg("%s ( %d,%f(%a) ) -> %f(%a)\n",  "_jn" , n,x, x ,res, res); 
  } 
  return res; 
} 

double remquo_debug ( double x,double y,int* quo ) { 
  static double (*f)( double,double,int* ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "remquo" )) { 
      f = ( double (*)( double,double,int* )) getUCRTFunction( "remquo" ); 
      diff = shouldDiff( "remquo" ); 
    } else 
      f = remquo ; 
  } 
  res =  f(x,y,quo) ; 
  if (do_log == -1) 
    do_log = shouldLog( "remquo" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  remquo(x,y,quo) )); 
    logMsg("%s ( %f(%a),%f(%a),%p ) -> %f(%a)\n",  "remquo" , x, x,y, y,quo ,res, res); 
  } 
  return res; 
} 

double remquof_debug ( float x,float y,int* quo ) { 
  static float (*f)( float,float,int* ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "remquof" )) { 
      f = ( float (*)( float,float,int* )) getUCRTFunction( "remquof" ); 
      diff = shouldDiff( "remquof" ); 
    } else 
      f = remquof ; 
  } 
  res =  f(x,y,quo) ; 
  if (do_log == -1) 
    do_log = shouldLog( "remquof" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  remquof(x,y,quo) )); 
    logMsg("%s ( %f(%a),%f(%a),%p ) -> %f(%a)\n",  "remquof" , x, x,y, y,quo ,res, res); 
  } 
  return res; 
} 

double modf_debug ( double x,double* iptr ) { 
  static double (*f)( double,double* ) = NULL; 
  static int do_log = -1; 
  double res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "modf" )) { 
      f = ( double (*)( double,double* )) getUCRTFunction( "modf" ); 
      diff = shouldDiff( "modf" ); 
    } else 
      f = modf ; 
  } 
  res =  f(x,iptr) ; 
  if (do_log == -1) 
    do_log = shouldLog( "modf" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  modf(x,iptr) )); 
    logMsg("%s ( %f(%a),%p ) -> %f(%a)\n",  "modf" , x, x,iptr ,res, res); 
  } 
  return res; 
} 

double modff_debug ( float x,float* iptr ) { 
  static float (*f)( float,float* ) = NULL; 
  static int do_log = -1; 
  float res; 
  static int diff = 0; 

  if (!f) {  
    if (shouldUseUCRT( "modff" )) { 
      f = ( float (*)( float,float* )) getUCRTFunction( "modff" ); 
      diff = shouldDiff( "modff" ); 
    } else 
      f = modff ; 
  } 
  res =  f(x,iptr) ; 
  if (do_log == -1) 
    do_log = shouldLog( "modff" ); 
  if (do_log == 1) { 
    if (diff) 
      logMsg("%d ulp ", ulp(res,  modff(x,iptr) )); 
    logMsg("%s ( %f(%a),%p ) -> %f(%a)\n",  "modff" , x, x,iptr ,res, res); 
  } 
  return res; 
} 
