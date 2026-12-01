#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern u8 gWorkerThreadActive;
extern s32 gWorkerBuffer;
/* Returns the address of gWorkerBuffer while the worker thread is active, otherwise 0. */ s32 func_80095A54(void) {
    if (gWorkerThreadActive != 0) return (s32)&gWorkerBuffer;
    return 0;
}
