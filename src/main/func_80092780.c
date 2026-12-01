#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 gHeapStart;
extern s16 sSceneGroupStackCount;
extern s8 D_801032AD;
s32 getHeapStart(void) { return gHeapStart; }
/* Empties the scene group stack. */ void func_80092780(void) { sSceneGroupStackCount = 0; }
void setAudioFlagByte(s8 x) { D_801032AD = x; }
s32 compareEntryKey(void *a, void *b) { return *(u16 *)((char *)a + 4) - *(u16 *)((char *)b + 4); }
