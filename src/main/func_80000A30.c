#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Signed difference (to - from) of two 12-bit angles, wrapped to -2048..2047. */
s32 func_80000A30(s32 from, s32 to) {
    return (s32) ((to - from) << 0x14) >> 0x14;
}
