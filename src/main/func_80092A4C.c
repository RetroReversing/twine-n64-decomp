#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 removeWorkerEntry(s32);
void func_80092A4C(s32 arg0) { removeWorkerEntry(arg0 & 0xFFFF); }
s32 __osSpSetStatus(s32);
void setRspSignal0(void) { __osSpSetStatus(0x400); }
s32 updateControllerInput(void);
extern s16 gUpdatePendingFlag;
void clearFlagAndRunUpdate(void) { gUpdatePendingFlag = 0; updateControllerInput(); }
f64 tanDouble(f64);
f32 tanFloat(f32 arg0) { return (f32)tanDouble((f64)arg0); }
