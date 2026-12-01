#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern s32 gAudioChannelScaledValues;
/* Stores value scaled by 512/10 into the channel's slot; channel 255 maps to slot 8. */
void func_8008CDC0(s32 value, s32 channel, s32 arg2) {
    unsigned int slot = channel;
    if ((slot & 255) == 255) slot = 8;
    *((s32 *)((s8 *)&gAudioChannelScaledValues + ((slot & 255) * 4))) = (((unsigned)value << 3) * 3 << 9) / 240;
}
