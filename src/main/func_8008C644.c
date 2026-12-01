#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
extern s32 gAudioVoiceTable;
/* Zeroes the first byte of the 0x68-byte audio voice entry at voiceIndex. */ void func_8008C644(s32 voiceIndex) {
    M2C_FIELD(((voiceIndex * 0x68) + gAudioVoiceTable), s8 *, 0) = 0;
}
