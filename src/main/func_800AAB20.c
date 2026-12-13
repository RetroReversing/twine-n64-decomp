#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern f64 kExpOverflowLimit, kExpUnderflowLimit, kLog2E;
extern f64 kLn2, kOneExpRecip, kExpOneResult;
extern char sStrExp[];
typedef union { f64 d; u64 bits; u32 w[2]; u8 b[8]; } ExpDouble;
extern f64 libmExpFraction(f64);
extern f64 libmModf(f64, ExpDouble *);
extern f64 libmMathError(s32, char *, f64, f64, f64);

f64 func_800AAB20(f64 arg0) {
    ExpDouble value;
    ExpDouble whole;
    f64 part;
    u32 exponent;
    u32 *word = value.w;

    if (kExpOverflowLimit <= arg0) goto overflow;
    if (arg0 <= kExpUnderflowLimit) goto zero;
    part = libmModf(arg0 * kLog2E, &whole) * kLn2;
    if (part > 0.0) {
        value.d = libmExpFraction(part);
    } else if (part < 0.0) {
        value.d = kOneExpRecip / libmExpFraction(-part);
    } else {
        value.d = kExpOneResult;
    }
    exponent = ((*word >> 20) & 0x7FF); exponent += (s32)whole.d;
    if (exponent >= 0x7FFU) {
overflow:
        value.bits = 0x7FF0000000000000ULL;
        return libmMathError(3, sStrExp, arg0, 0.0, value.d);
    }
    if (exponent == 0) {
zero:
        return 0.0;
    }
    *word = (*word & 0x800FFFFF) | (exponent << 20);
    return value.d;
}

