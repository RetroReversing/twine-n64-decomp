#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
f32 absFloat(f32);
/* Approximates sqrt(x*x + y*y) as 0.9604*max(|x|,|y|) + 0.3978*min(|x|,|y|). */
f32 func_80046140(f32 x, f32 y) {
    f32 absX, absY, larger, smaller;
    x = absFloat(x);
    absX = x;
    absY = absFloat(y);
    y = absY;
    if (absY < absX) { larger = absX; smaller = absY; }
    else { larger = y; smaller = x; }
    return larger * 0.9604f + smaller * 0.3978f;
}
