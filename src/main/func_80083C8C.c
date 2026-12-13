#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 gHeapStart;
extern s16 sSceneGroupStackCount;
extern s8 gAudioFlagByte;
/* Returns the start address of the heap. */ s32 func_80083C8C(void) { return gHeapStart; }
void resetSceneGroupStack(void) { sSceneGroupStackCount = 0; }
void setAudioFlagByte(s8 x) { gAudioFlagByte = x; }
s32 compareEntryKey(void *a, void *b) { return *(u16 *)((char *)a + 4) - *(u16 *)((char *)b + 4); }
