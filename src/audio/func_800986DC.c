#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* Comparator for curve records: orders by the u16 key at offset 4. */
s32 func_800986DC(const u16 *curveA, const u16 *curveB) {
    return curveA[2] - curveB[2];
}
