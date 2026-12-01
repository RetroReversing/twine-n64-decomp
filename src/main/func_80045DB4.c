#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* identical to addRandomOffsetToVec3 (matched), with its names changed by decompdecomp */
f32 randomFloatMinusOffset(f32, f32);
/* Adds an independent random jitter to each of the x, y, z components of vec. */ void func_80045DB4(f32 *vec, f32 range, f32 offset) {
 vec[0] += randomFloatMinusOffset(range, offset);
 vec[1] += randomFloatMinusOffset(range, offset);
 vec[2] += randomFloatMinusOffset(range, offset);
}
