#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
void *spawnEffectObject(s32, s32, s32);
s32 rollDifficultyChance(u16, u16, u16);
s32 actorLinkToSurface(s32, void *, s32);
s32 effectSetAnimFrame(void *, u16, s16);
extern s32 *gDefaultOrderObj;

/* Spawns an effect if the spec's position check passes, initializes its fields and links it to the surface. */
void *func_80017C64(s32 effectType, s32 spawnParam, void *spec) {
    void *effect;

    effect = NULL;
    if ((rollDifficultyChance(*(u16 *)((char *)spec + 0x2C), *(u16 *)((char *)spec + 0x2E), *(u16 *)((char *)spec + 0x30)) << 0x18) != 0) {
        effect = spawnEffectObject(0, effectType, spawnParam);
        if (effect != NULL) {
            *(s16 *)((char *)effect + 0x78) = 0x5A;
            *(s16 *)((char *)effect + 0x7A) = 0;
            *(s16 *)((char *)effect + 0x7C) = 0;
            *(s32 *)((char *)effect + 0x5C) = (s32) (*(s32 *)((char *)effect + 0x5C) | 0x600);
            effectSetAnimFrame(effect, *(u16 *)((char *)spec + 0), **(s16 **)((char *)spec + 0x28));
            actorLinkToSurface(*gDefaultOrderObj, effect, 1);
        }
    }
    return effect;
}

