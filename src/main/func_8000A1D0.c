#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
void rampSoundChannelLocked(s32,s32,s32);
/* Scales a 0-10 volume level to 0-127 and ramps sound channels 0xFD and 1 to it. */ void func_8000A1D0(u32 level) { u8 volume = (level * 127) / 10; rampSoundChannelLocked(volume,0,0xfd); rampSoundChannelLocked(volume,0,1); }

