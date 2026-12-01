#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; s16 c; s16 d; } Src8;
typedef struct { s32 x; s32 y; u8 pad[0x98]; } Dst160;
void initMenuSlot(s32, s16);
void resetSlotState(s32);
extern s16 D_800E1A80[];
extern Src8 gDemoSticks[];
extern Dst160 D_80115108[];

/* Reinitializes the four menu slots: resets their state and copies the first two default values into each slot's record. */ void func_800820BC(void) {
    s32 slot;
    for (slot = 0; slot < 4; slot++) {
        initMenuSlot((u16)slot, 0);
        resetSlotState(slot);
        D_80115108[slot].x = gDemoSticks[slot].a;
        D_80115108[slot].y = gDemoSticks[slot].b;
        D_800E1A80[slot] = 0;
    }
}

