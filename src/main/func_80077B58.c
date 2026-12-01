#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void emptyStubA(void);
extern s16 gMarkerSoundCooldown;

/* If the actor's state flags mark a pending marker and its value is positive, play the marker sound (rate-limited by a cooldown) and clear the two flag bits. */ void func_80077B58(void *actor) {
    s32 flags;
    void *state;

    state = (*(void **)((char *)(actor) + 0x6C));
    flags = (*(s32 *)((char *)(state) + 0x88));
    if (((((*(s32 *)((char *)(state) + 0x88))) & 0x60000000) == 0x20000000) && ((flags & 0x01E00000) == 0x200000) && ((*(f32 *)((char *)(actor) + 0x74)) > 0.0f)) {
        if (gMarkerSoundCooldown == 0) {
            emptyStubA();
            gMarkerSoundCooldown = 0xF;
        }
        (*(s32 *)((char *)(state) + 0x88)) &= 0xBFFFFFFF;
        (*(s32 *)((char *)(state) + 0x88)) &= 0xDFFFFFFF;
    }
}

