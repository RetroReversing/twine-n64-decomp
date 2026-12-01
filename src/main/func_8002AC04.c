#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns, tried by autopilot */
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

s32 updateScrollWindow();

/* Sets the menu's active flag; if active, updates the scroll window, otherwise redraws every item via the draw callback, flagging the selected one. */ void func_8002AC04(void *menu, u8 active) {
    s32 itemOffset;
    s32 itemsBase;
    u8 i;
    u32 activeFlag;

    if ((menu != NULL) && (M2C_FIELD(menu, s32 (**)(s32, s32, s32), 4) != NULL)) {
        M2C_FIELD(menu, s8 *, 0x1F) = active;
        activeFlag = active;
        if (activeFlag != 0) {
            updateScrollWindow(menu, activeFlag);
            return;
        }
        for (i = 0; i < (u8) M2C_FIELD(menu, u8 *, 0x19); i++) {
            itemOffset = i * 0x3;
            itemsBase = M2C_FIELD(menu, s32 *, 0);
            M2C_FIELD(menu, s32 (**)(s32, s32, s32), 4)(itemsBase + itemOffset * 4, 0, M2C_FIELD(menu, u8 *, 0x18) == i);
        }
    }
}

