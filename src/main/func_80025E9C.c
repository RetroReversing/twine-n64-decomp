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

s32 setMenuItemState();
s32 formatTextEntry();
s32 lookupDataEntry();

extern char gFmtString[];
/* Sets the state of two menu items, formats the second item's label, and copies matching byte fields from the first item into the other two. */ void func_80025E9C(void *item, s32 labelItem, void *itemA, void *itemB, u16 useAltFields, u16 state) {

    setMenuItemState(item, state);
    setMenuItemState(labelItem, state);
    if (labelItem != 0) {
        formatTextEntry(labelItem, gFmtString, lookupDataEntry(0x13));
    }
    if (((item != NULL) & (itemA != NULL)) && (itemB != NULL)) {
        if (useAltFields != 0) {
            M2C_FIELD(itemA, u8 *, 0x27) = (u8) M2C_FIELD(item, u8 *, 0x27);
            M2C_FIELD(itemB, u8 *, 0x26) = (u8) M2C_FIELD(item, u8 *, 0x26);
            return;
        }
        M2C_FIELD(itemA, u8 *, 0x25) = (u8) M2C_FIELD(item, u8 *, 0x25);
        M2C_FIELD(itemB, u8 *, 0x24) = (u8) M2C_FIELD(item, u8 *, 0x24);
    }
}

