#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u16 gDataEntryTableId;
extern u8 gWorkerThreadActive;
extern s8 gStartupFlag;
s32 libmHandleException(void) { return 0; }
u16 getDataEntryTableId(void) { return gDataEntryTableId; }
u8 isWorkerThreadActive(void) { return gWorkerThreadActive; }
/* Sets the startup flag to 1. */ void func_8008C7D0(void) { gStartupFlag = 1; }
