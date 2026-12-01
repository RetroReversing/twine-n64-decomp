#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 osWritebackDCache();
void writebackDCacheHalfwords(s32 a, s32 b) { osWritebackDCache(a,b*2); }
s32 setStartupFlag();
/* Sets the startup flag during boot, after the VI is blanked. */ void func_8009D0DC(void) { setStartupFlag(); }
s32 rspSetPcIfHalted(s32);
void resetRspProgramCounter(void) { rspSetPcIfHalted(0); }
f64 libmAcos(f64);
f32 acosf(f32 a) { return (f32)libmAcos((f64)a); }
