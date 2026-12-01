#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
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

M2C_UNK evalCatmullRomVec3(s32, s32, s32, s32, f32, f32 *); /* extern */

/* Advances the spline cursor (segment index at +0xE, fraction at +4) and evaluates the spline position into actor. */
void func_8007659C(void *actor, void *splineCursor) {
    union {
        unsigned char bytes[16];
        struct { f32 value; } view_sp18;
        struct { unsigned char pad[4]; f32 value; } view_sp1C;
        struct { unsigned char pad[8]; f32 value; } view_sp20;
    } m2c_initial_frame;

    s32 temp_v1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_t0;
    s32 temp_v0;
    register s32 m0, m1, m2, m3;

    if (M2C_FIELD(splineCursor, f32 *, 4) > 1.0f) {
        M2C_FIELD(splineCursor, u16 *, 0xE) = (u16) (M2C_FIELD(splineCursor, u16 *, 0xE) + 1);
        M2C_FIELD(splineCursor, f32 *, 4) = (f32) (M2C_FIELD(splineCursor, f32 *, 4) - 1.0f);
    }
    temp_v1 = M2C_FIELD(splineCursor, s16 *, 0xE);
    temp_a3 = M2C_FIELD(splineCursor, volatile s32 *, 0);
    temp_v0 = temp_v1 - 1;
    temp_a2 = temp_v1 + 1;
    temp_t0 = temp_v1 + 2;
    m0 = -(temp_v0 >= 0);
    m1 = -(temp_v1 >= 0);
    m2 = -(temp_a2 >= 0);
    m3 = -(temp_t0 >= 0);
    temp_s2 = (temp_v0 & m0) * 24;
    temp_s1 = (temp_v1 & m1) * 24;
    temp_s0 = (temp_a2 & m2) * 24;
    temp_s3 = (temp_t0 & m3) * 24;
    evalCatmullRomVec3(temp_a3 + temp_s2, temp_a3 + temp_s1, temp_a3 + temp_s0, temp_a3 + temp_s3, M2C_FIELD(splineCursor, f32 *, 4), actor + 0x24);
    temp_a3_2 = M2C_FIELD(splineCursor, s32 *, 0);
    evalCatmullRomVec3(temp_a3_2 + temp_s2 + 0xC, temp_a3_2 + temp_s1 + 0xC, temp_a3_2 + temp_s0 + 0xC, temp_a3_2 + temp_s3 + 0xC, M2C_FIELD(splineCursor, f32 *, 4), &m2c_initial_frame.view_sp18.value);
    M2C_FIELD(actor, f32 *, 0x3C) = m2c_initial_frame.view_sp18.value;
    M2C_FIELD(actor, f32 *, 0x40) = m2c_initial_frame.view_sp1C.value;
    M2C_FIELD(actor, f32 *, 0x44) = m2c_initial_frame.view_sp20.value;
}

