#include "decompdecomp_sync_ad943fd1fa0da498ce9b.h"
#line 1 "func.c"
/* Writes the FPU control/status register and returns its previous value. */ unsigned int func_800A9220(unsigned int newCsr) { return __builtin_mips_exchange_fcsr(newCsr); }
