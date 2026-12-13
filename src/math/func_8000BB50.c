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

s32 buildRotationYMatrix();

/* Builds a Y-rotation matrix and sets its translation row to (x, y, z, 1). */ void func_8000BB50(void *matrix, f32 x, f32 y, f32 z, s32 angle) {
    buildRotationYMatrix(matrix, angle);
    M2C_FIELD(matrix, f32 *, 0x30) = x;
    M2C_FIELD(matrix, f32 *, 0x34) = y;
    M2C_FIELD(matrix, f32 *, 0x38) = z;
    M2C_FIELD(matrix, f32 *, 0x3C) = 1.0f;
}

