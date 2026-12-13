#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 gHeapStart;
extern s16 sSceneGroupStackCount;
extern s8 gAudioFlagByte;
s32 getHeapStart(void) { return gHeapStart; }
void resetSceneGroupStack(void) { sSceneGroupStackCount = 0; }
void setAudioFlagByte(s8 x) { gAudioFlagByte = x; }
/* Comparator for sorted entries: returns the difference of the u16 keys at offset 4. */ s32 func_800986BC(void *entryA, void *entryB) { return *(u16 *)((char *)entryA + 4) - *(u16 *)((char *)entryB + 4); }
