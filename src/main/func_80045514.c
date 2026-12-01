#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* Scales a 2D float vector (x, y) in place by per-axis factors. */
void func_80045514(f32 *vec, f32 scaleX, f32 scaleY) {
    vec[0] = vec[0] * scaleX;
    vec[1] = vec[1] * scaleY;
}

