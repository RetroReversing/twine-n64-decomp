#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { u8 pad[0x10]; u32 rgba; } ColorRecord;
typedef struct {
    u8 pad[0x2C];
    ColorRecord *primary;
    u32 pad30;
    ColorRecord *secondary;
} ColorPair;

void setStateMachineState(void *arg0, s16 arg1, ...);

/* Raises the alpha byte of both color records by 16 (clamped to 255); once fully opaque, sends the owner state machine to state 5. */ void func_8002EFD8(ColorPair *pair, void *owner) {
    s32 adjust;
    u32 rgba = pair->primary->rgba;
    if ((rgba & 255) < 255) {
        adjust = (u8)rgba + 16;
        if (adjust >= 0) {
            owner = (void *)(rgba + 16);
            if (adjust >= 256)
                owner = (void *)255;
        } else {
            owner = 0;
        }
        pair->primary->rgba = (pair->primary->rgba & ~255) | ((u32)owner & 255);
        pair->secondary->rgba = (pair->secondary->rgba & ~255) | ((u32)owner & 255);
    } else {
        setStateMachineState(owner, 5, pair);
    }
}
