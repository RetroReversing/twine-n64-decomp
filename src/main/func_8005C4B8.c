#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_802B19DC in Shadowman (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in spawnOffsetSpriteEffect in TWINE (matched), with its names changed by decompdecomp */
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

M2C_UNK offsetPositionAlongDirection();                            /* extern */
M2C_UNK spawnAnimatedSpriteEffect(s32, M2C_UNK);                /* extern */

/* Offsets the position along the actor's direction, then spawns animated sprite effect type 3. */ void func_8005C4B8(s32 actor) {
    offsetPositionAlongDirection();
    spawnAnimatedSpriteEffect(actor, 3);
}

