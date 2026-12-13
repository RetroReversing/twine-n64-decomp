#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 gWorkerListHead;
extern s32 gActiveEmitterList;
/* Clears the active emitter list and worker list head. */ void func_80095260(void) {
    gActiveEmitterList = 0;
    gWorkerListHead = 0;
}
