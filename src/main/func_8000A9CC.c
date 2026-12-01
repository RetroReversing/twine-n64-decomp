#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 enqueueSoundRequest();
s32 setSoundVolume();
s32 startSound();
extern u8 sDistanceSoundEnabled[];
extern s32 sDistanceSoundsActive;

/* Starts a sound at the given volume (clamped to 0x7F) if distance sounds are active; returns the sound handle, or -1 if not played. */ s32 func_8000A9CC(s32 soundId, s32 volume, s32 param) {
    s32 handle;
    s32 vol;

    vol = volume;
    if (sDistanceSoundsActive != 0) {
        if (vol >= 0x80) {
            vol = 0x7F;
        }
        if (vol <= 0) goto block_5;
        handle = startSound(soundId & 0xFFFF, param & 0xFF, 0xFF);
        setSoundVolume(handle, vol & 0xFF);
        if (*(sDistanceSoundEnabled + soundId) != 0) goto success;
    }
block_5:
    return -1;
success:
    enqueueSoundRequest(handle);
    return handle;
}

