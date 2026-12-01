#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { u8 pad[0x7f]; u8 red, green, blue; } ColorFields;
/* Adds signed deltas to the object's RGB color, clamping each channel to 0..255. */
void func_80017E14(ColorFields *obj, s16 deltaRed, s16 deltaGreen, s16 deltaBlue) {
    s16 r, g, b;
    r = obj->red;
    g = obj->green;
    b = obj->blue;
    deltaRed += r;
    deltaRed &= (s32)~deltaRed >> 31;
    r = deltaRed;
    deltaGreen += g;
    deltaGreen &= (s32)~deltaGreen >> 31;
    g = deltaGreen;
    deltaBlue += b;
    deltaBlue &= (s32)~deltaBlue >> 31;
    b = deltaBlue;
    if (deltaRed > 255) r = 255;
    if (deltaGreen > 255) g = 255;
    if (deltaBlue > 255) b = 255;
    obj->red = r;
    obj->green = g;
    obj->blue = b;
}

