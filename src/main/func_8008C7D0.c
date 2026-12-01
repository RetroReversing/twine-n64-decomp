#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u16 gDataEntryTableId;
extern u8 gWorkerThreadActive;
extern s8 gStartupFlag;
s32 libmHandleException(void) { return 0; }
u16 getDataEntryTableId(void) { return gDataEntryTableId; }
u8 isWorkerThreadActive(void) { return gWorkerThreadActive; }
/* Sets the startup flag to 1. */ void func_8008C7D0(void) { gStartupFlag = 1; }
