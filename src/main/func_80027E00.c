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

s32 initMenuSlot();
s32 replaceMenuMarker();
s32 selectMenuItem();
extern void *sActiveMenu;
extern void *gSaveMenuState;

void func_80027E00(void) {
    void *temp_a2;

    replaceMenuMarker(gSaveMenuState + 0x1C, 3, 0x2A);
    temp_a2 = M2C_FIELD(gSaveMenuState, void **, 0x1C);
    M2C_FIELD(temp_a2, s32 *, 0x10) &= ~0xFF;
    initMenuSlot(0, 1, temp_a2);
    initMenuSlot(1, 1);
    initMenuSlot(2, 1);
    initMenuSlot(3, 1);
    selectMenuItem(M2C_FIELD(sActiveMenu, u16 *, 0x7A));
}

