#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u16 gDataEntryTableId;
extern u8 gWorkerThreadActive;
extern s8 gStartupFlag;
/* Libm exception handler stub; always returns 0 (not handled). */ s32 func_800AC100(s32 arg0) { return 0; }
u16 getDataEntryTableId(void) { return gDataEntryTableId; }
u8 isWorkerThreadActive(void) { return gWorkerThreadActive; }
void setStartupFlag(void) { gStartupFlag = 1; }
