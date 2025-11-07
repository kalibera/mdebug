
# ----------------------------------------------------------------------------------

# double acos(double x);
f_1 <- c("acos", "acosh", "asin", "asinh", "atan", "atanh", "cbrt", "ceil",
         "cos", "cosh", "erf", "erfc", "exp", "exp2", "expm1", "floor",
         "_j0", "_j1", "log", "log10", "log1p", "log2", "logb", "nearbyint",
         "rint", "round", "sin", "sinh", "sqrt", "tan", "tanh", "tgamma", 
         "trunc")
         
# float atanf(float x);
f_1f <- c("atanf", "atanhf", "ceilf", "cosf", "expf", "floorf", "log10f",
          "log1pf", "logf", "nearbyintf", "roundf", "sinf", "sinhf", "sqrtf",
          "tanf", "tanhf", "truncf") 

# double atan2(double y, double x);
f_2 <- c("atan2", "_copysign", "fmax", "fmin", "fmod", "_hypot", "hypot",
         "nextafter", "pow", "remainder")

# float atan2f(float y, float x);
f_2f <- c("atan2f", "fmaxf", "fmodf", "nextafterf", "powf",
          "remainderf")

# int _finite( double x);
f_i1 <- c("_finite", "_fpclass", "ilogb")

# double fma(double x, double y, double z);
f_3 <- c("fma")

# long long llrint(double x);
f_ll1 <- c("llrint", "llround")

# long long llroundf(float x);
f_ll1f <- c("llroundf")

# long lrint(double x);
f_l1 <- c("lrint", "lround")

# long lroundf(float x);
f_l1f <- c("lroundf")

# double frexp(double x, int *exp);
f_dpi <- c("frexp")

# double _jn(int n, double x);
f_id <- c("_jn")

# double remquo(double x, double y, int *quo);
f_ddpi <- c("remquo")

# float remquof(float x, float y, int *quo);
f_ffi <- c("remquof")

# void __setusermatherr(_HANDLE_MATH_ERROR pf)
f_vhme <- c("__setusermatherr")

#double modf(double x, double *iptr);
f_dpd <- c("modf")

#float modff(float x, float *iptr);
f_fpf <- c("modff")

# ----------------------------------------------------------------------------------

unlink("wrappers.c")
p <- function(...) cat(..., "\n", file="wrappers.c", append=TRUE)
q <- function(s) paste0("\"", s, "\"")

#  f,         "atan2"                function name
#  ptypes,    c("double","double")   parameter types
#  pars,      c("x", "y")            parameter names
#  rtype,     "double"               return type

genw <- function(f, ptypes, pars, rtype) {
  p()
  formals <- paste(ptypes, pars, collapse=",")  # double x, double y
  ftypes <- paste(ptypes, collapse=",")         # double, double
  void <- (rtype == "void")
  fcall <- paste0("f(", paste(pars, collapse=","), ")")  # f(x, y)
  dfcall <- paste0(f, "(", paste(pars, collapse=","), ")")
  
  lformat <- ""  # format string part to specify arguments to log function
  largs <- ""    # the actual arguments passed to log function
  first <- TRUE
  for(i in seq_along(ptypes)) {
    if (!first) {
      lformat <- paste0(lformat, ",")
      largs <- paste0(largs, ",")
    }
    first = FALSE
    
    if (ptypes[i] == "double" || ptypes[i] == "float") {
      lformat <- paste0(lformat, "%f(%a)")
      largs <- paste0(largs, pars[i], ", ", pars[i])
    } else if (ptypes[i] == "int") {
      lformat <- paste0(lformat, "%d")
      largs <- paste0(largs, pars[i])
    } else {
      lformat <- paste0(lformat, "%p")
      largs <- paste0(largs, pars[i])
    }
  }
  
  p("double", paste0(f,"_debug"), "(", formals, ") {")
  p("  static", rtype, "(*f)(", ftypes, ") = NULL;")
  p("  static int do_log = -1;")
  if (!void) {
    p(" ", rtype, "res;")
    p("  static int diff = 0;")
  }
  p()
  p("  if (!f) { ")
  p("    if (shouldUseUCRT(", q(f), ")) {")
  p("      f = (", rtype, "(*)(", ftypes, ")) getUCRTFunction(", q(f), ");")
  p("      diff = shouldDiff(", q(f), ");")
  p("    } else")
  p("      f =", f, ";")
  p("  }")
  if (!void)
    p("  res = ", fcall, ";")
  else
    p("  ", fcall, ";")
  p("  if (do_log == -1)")
  p("    do_log = shouldLog(", q(f), ");")
  p("  if (do_log == 1) {")
  if (!void) {
    p("    if (diff)")
    p("      logMsg(\"%d ulp \", ulp(res, ", dfcall, "));")
    p("    logMsg(\"%s (", lformat, ") -> %f(%a)\\n\", ", q(f), ",", largs, ",res, res);")
  } else {
    p("    logMsg(\"%s (", lformat, ")\\n\", ", q(f), ",", largs, ");")
  }
  p("  }")
  if (!void)
    p("  return res;")
  p("}")
}

p("#include <math.h>")
p("#include <stddef.h>")
p("#include <mdebug.h>")

for(f in f_1)
  genw(f, "double", "x", "double")

for(f in f_1f)
  genw(f, "float", "x", "float")
  
for(f in f_2)
  genw(f, c("double", "double"), c("y", "x"), "double")

for(f in f_2f)
  genw(f, c("float", "float"), c("y", "x"), "float")

for(f in f_i1)
  genw(f, "double", "x", "int")

for(f in f_3)
  genw(f, c("double", "double", "double"), c("x", "y", "z"), "double")

for(f in f_ll1)
  genw(f, "double", "x", "long long")

for(f in f_ll1f)
  genw(f, "float", "x", "long long")

for(f in f_l1)
  genw(f, "double", "x", "long")

for(f in f_l1f)
  genw(f, "float", "x", "long")

for(f in f_dpi)
  genw(f, c("double", "int*"), c("x", "exp"), "double")

for(f in f_id)
  genw(f, c("int", "double"), c("n", "x"), "double")
  
for(f in f_ddpi)
  genw(f, c("double", "double", "int*"), c("x", "y", "quo"), "double")

for(f in f_ffi)
  genw(f, c("float", "float", "int*"), c("x", "y", "quo"), "float")

#for(f in f_vhme)
#  genw(f, "_HANDLE_MATH_ERROR", "pf", "void")

for(f in f_dpd)
  genw(f, c("double", "double*"), c("x", "iptr"), "double")
  
for(f in f_fpf)
  genw(f, c("float", "float*"), c("x", "iptr"), "float")    
