#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* CORDIC vectoring-mode arctangent: drives y toward zero and accumulates the angle in z. */
extern s64 gCordicAtanTable[]; extern f64 kFixed60ScaleF64; extern f64 fixed60ToF64(s64);
void func_800AA5E0(s64 xin, s64 yin, f64 *out) {
    s64 x = xin, z = 0, next;
    s32 i = 0;
    do {
        if (yin >= 0) {
            next = x + (yin >> i);
            yin -= x >> i;
            z += gCordicAtanTable[i];
        } else {
            next = x - (yin >> i);
            yin += x >> i;
            z -= gCordicAtanTable[i];
        }
        x = next;
        i++;
    } while (i < 52);
    *out = fixed60ToF64(z) / kFixed60ScaleF64;
}

