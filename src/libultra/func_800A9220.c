#include "decompdecomp_sync_0ffb25bb6e03db61c534.h"
#line 1 "func.c"
/* Writes the FPU control/status register and returns its previous value. */ unsigned int func_800A9220(unsigned int newCsr) { return __builtin_mips_exchange_fcsr(newCsr); }
