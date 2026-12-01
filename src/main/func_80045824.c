#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} NormalizeVector;

extern f32 approxVectorLength(f32, f32, f32);

f32 func_80045824(NormalizeVector *out, const NormalizeVector *in) {
    f32 magnitude = approxVectorLength(in->x, in->y, in->z);
    if (magnitude != 0.0f) {
        f32 scale = 1.0f / magnitude;
        f32 x = in->x * scale;
        f32 y = in->y * scale;
        f32 z = in->z * scale;
        out->x = x;
        out->y = y;
        out->z = z;
    } else {
        out->x = out->y = out->z = 0.0f;
    }
    return magnitude;
}

