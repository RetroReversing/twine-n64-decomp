#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* adapted from similar verified C in getInputBindingValue in TWINE (matched), with its names changed by decompdecomp */
extern u8 gInputBindingTables[];

/* Returns the analog axis value for an input binding if it points in the bound direction, else ±0x10000 when its digital flag is set, else 0. */ s32 func_800818AC(s32 playerIndex, s32 bindingIndex) {
    s32 playerOffset = playerIndex * 0xA0;
    u8 *playerBindings = playerOffset + gInputBindingTables;
    s32 axisValue;
    u8 flags;
    s32 sign;

    if ((playerBindings + bindingIndex * 2)[1] != 0) {
        u8 *axisTable = gInputBindingTables + 0x70;
        axisValue = *(s32 *)((playerBindings + bindingIndex * 2)[1] * 4 + axisTable + playerOffset);
        if (!((playerBindings + bindingIndex * 2)[0] & 0x40)) {
            if (axisValue > 0) {
                return axisValue;
            }
        } else if (axisValue < 0) {
            return axisValue;
        }
    }
    flags = *(playerBindings + bindingIndex * 2);
    if (!(flags & 1)) {
        return 0;
    }
    sign = -((flags & 0x20) != 0);
    return (sign << 16) | 0x10000;
}

