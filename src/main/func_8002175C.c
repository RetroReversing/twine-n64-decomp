#include "decompdecomp_sync_88bd61d1876deabb6287.h"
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

s32 actorUnlinkFromSurface();
extern u16 gMenuMode;
extern void *gMenuCursorActor;
extern void *gSaveMenuState;

/* Updates the menu cursor actor: releases it if the save menu has a selection, otherwise marks it visible and offsets it in menu mode 1. */ void func_8002175C(void) {
    s32 flags;
    void *cursor;

    if (gMenuCursorActor != NULL) {
        if (M2C_FIELD(gSaveMenuState, u8 *, 0x30) != 0xFF) {
            actorUnlinkFromSurface(gMenuCursorActor);
            cursor = gMenuCursorActor;
            flags = M2C_FIELD(cursor, s32 *, 0x60);
            gMenuCursorActor = NULL;
            M2C_FIELD(cursor, s32 *, 0x60) = (s32) (flags | 1);
            return;
        }
        M2C_FIELD(gMenuCursorActor, u8 *, 0x82) = 0xFF;
        if (gMenuMode == 1) {
            M2C_FIELD(gMenuCursorActor, f32 *, 0x40) += 34.133335f;
        }
    }
}

