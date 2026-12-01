#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
/* Comparator: difference of the u16 keys at offset 4 of two scene groups. */ s32 func_800986EC(void *a, void *b) {
    return M2C_FIELD(a, u16 *, 4) - M2C_FIELD(b, u16 *, 4);
}
