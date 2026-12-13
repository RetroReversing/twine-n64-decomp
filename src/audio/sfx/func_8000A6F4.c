#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
extern s32 gSoundRequestQueue[];
extern s32 gSoundRequestWriteIndex;
/* Empties the sound request queue (-1 = no request) and resets the write index. */ void func_8000A6F4(void) {
    unsigned int slot;
    for (slot = 0; slot < 16; slot++) gSoundRequestQueue[slot] = -1;
    gSoundRequestWriteIndex = 0;
}

