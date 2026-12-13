#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern float gSinCosTable[];

/* Returns cos(radians) from a 4096-entry table (4096 / 2pi = 651.8986 steps per radian). */
float func_80082968(float radians) { return gSinCosTable[(int)(radians * 651.8986f) & 0xfff]; }
