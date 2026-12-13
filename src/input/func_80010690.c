#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { u8 pad[0x68]; } Pfs10690;
s32 osMotorInit(void *, Pfs10690 *, s32);
s32 __osMotorAccess(Pfs10690 *, s32);
extern Pfs10690 gRumblePaks[];
extern u16 gSaveSlotValid[];
extern u16 gRumbleFlags[];
extern u8 gSiMesgQueue[];

/* Initializes the rumble pak on a controller channel and probes it; on failure marks the slot invalid. */ void func_80010690(s32 channel) {
    s32 i;

    if (osMotorInit(gSiMesgQueue, &gRumblePaks[(u16)channel], (u16)channel) == 0) {
        for (i = 0; i < 3; i++) {
            __osMotorAccess(&gRumblePaks[(u16)channel], 0);
        }
        gRumbleFlags[(u16)channel] &= 0xFFFC;
    } else {
        gSaveSlotValid[(u16)channel] = 0;
    }
}

