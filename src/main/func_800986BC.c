#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 gHeapStart;
extern s16 sSceneGroupStackCount;
extern s8 D_801032AD;
s32 getHeapStart(void) { return gHeapStart; }
void resetSceneGroupStack(void) { sSceneGroupStackCount = 0; }
void setAudioFlagByte(s8 x) { D_801032AD = x; }
/* Comparator for sorted entries: returns the difference of the u16 keys at offset 4. */ s32 func_800986BC(void *entryA, void *entryB) { return *(u16 *)((char *)entryA + 4) - *(u16 *)((char *)entryB + 4); }
