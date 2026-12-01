#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
extern u8 gInputBindingTables[];

/* Returns the value of one input binding: the analog axis reading if it has the right sign, else a fixed +/-0x10000 for a digital press, else 0. */
s32 func_80081AA4(s32 player, s32 binding) {
    s32 off = player * 0xA0;
    u8 *base = off + gInputBindingTables;
    s32 axisValue;
    u8 flags;
    s32 hi;

    if ((base + binding * 2)[1] != 0) {
        u8 *tbl = gInputBindingTables + 0x70;
        axisValue = *(s32 *)((base + binding * 2)[1] * 4 + tbl + off);
        if (!((base + binding * 2)[0] & 0x40)) {
            if (axisValue > 0) {
                return axisValue;
            }
        } else if (axisValue < 0) {
            return axisValue;
        }
    }
    flags = *(base + binding * 2);
    if (!(flags & 0x10)) {
        return 0;
    }
    hi = -((flags & 0x20) != 0);
    return (hi << 16) | 0x10000;
}
