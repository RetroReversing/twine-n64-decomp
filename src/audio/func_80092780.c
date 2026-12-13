#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s32 gHeapStart;
extern s16 sSceneGroupStackCount;
extern s8 gAudioFlagByte;
s32 getHeapStart(void) { return gHeapStart; }
/* Empties the scene group stack. */ void func_80092780(void) { sSceneGroupStackCount = 0; }
void setAudioFlagByte(s8 x) { gAudioFlagByte = x; }
s32 compareEntryKey(void *a, void *b) { return *(u16 *)((char *)a + 4) - *(u16 *)((char *)b + 4); }
