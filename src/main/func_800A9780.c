#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u16 gUpdatePendingFlag;
u16 getUpdatePendingFlag(void) { return gUpdatePendingFlag; }
s32 offsetToDoubledIndex(s32 arg0) { return (arg0 + 4) * 2; }
extern s32 gViPendingContext;
/* Returns the pending VI context pointer. */ s32 func_800A9780(void) { return gViPendingContext; }
