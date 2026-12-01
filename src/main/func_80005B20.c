#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void blendMeshFrames(s32, s32, f32, s32);
/* Stores a blend value in the actor's animation data and blends its two meshes (+0x54, +0x58) toward frameA and frameB. */ void func_80005B20(void *actor, s32 frameA, s32 frameB, f32 blend, f32 blendStored) {
    void *anim;

    anim = (*(void **)((char *)(actor) + 0x68));
    (*(f32 *)((char *)(anim) + 0x28)) = blendStored;
    blendMeshFrames((*(s32 *)((char *)(anim) + 0x54)), frameA, blend, (*(s32 *)((char *)(anim) + 0x14)) & 1);
    blendMeshFrames((*(s32 *)((char *)(anim) + 0x58)), frameB, blend, (*(s32 *)((char *)(anim) + 0x14)) & 1);
}

