#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 gWorkerListHead;
extern s32 gActiveEmitterList;
/* Clears the active emitter list and worker list head. */ void func_80095260(void) {
    gActiveEmitterList = 0;
    gWorkerListHead = 0;
}
