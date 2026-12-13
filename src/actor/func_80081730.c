#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u16 gUpdatePendingFlag;
/* Returns whether an update is pending. */
s32 func_80081730(void) { return gUpdatePendingFlag; }
s32 offsetToDoubledIndex(s32 base) { return (base + 4) * 2; }
extern s32 gViPendingContext;
s32 getViPendingContext(void) { return gViPendingContext; }
