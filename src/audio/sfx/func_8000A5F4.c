#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 stopDistanceSound(void);
void romDmaRead(s32, u32, u32);
s32 runSceneGroupEntry(u16, u16, s32, s32);
typedef struct { u32 value; u8 pad[8]; } SoundWord;
typedef struct { u16 value; u8 pad[10]; } SoundHalf;
extern SoundWord gDistanceSoundRomStart[];
extern SoundWord gDistanceSoundRomEnd[];
extern SoundHalf gDistanceSoundGroupId[];
extern SoundHalf gDistanceSoundRequestId[];
extern s32 sCurrentDistanceSoundId;
extern s32 sDistanceSoundResult;
extern s32 sDistanceSoundArg;
extern s32 gDistanceSoundsEnabled;

s32 func_8000A5F4(s32 arg0) {
    s32 *ptr;
    u32 start, end;
    s32 index, result;

    if ((gDistanceSoundsEnabled == 0) || (index = 0, arg0 == sCurrentDistanceSoundId)) {
        return -1;
    }
    for (;;) {
        if (gDistanceSoundRomStart[index].value == 0) {
            return -1;
        }
        if (gDistanceSoundRequestId[index].value == arg0) {
            break;
        }
        index++;
    }
    stopDistanceSound();
    ptr = &sDistanceSoundArg;
    end = gDistanceSoundRomEnd[index].value;
    start = gDistanceSoundRomStart[index].value;
    sCurrentDistanceSoundId = arg0;
    romDmaRead(*ptr, start, end - start);
    result = runSceneGroupEntry(gDistanceSoundGroupId[index].value, gDistanceSoundRequestId[index].value, *ptr, 0);
    sDistanceSoundResult = result;
    return result;
}

