#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern f32 gSinCosTable[];

/* Cosine lookup; angle is in 4096 units per full turn. */
f32 func_800829C8(f32 angle) { return gSinCosTable[(s32)angle & 0xFFF]; }
