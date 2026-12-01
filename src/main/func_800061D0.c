#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
extern s32 gDefaultMeshFrame;
extern void computeMeshPositionDelta(void *);
extern void copyWords(s32 *, s32 *, s32);
extern void loadMeshFrame(s32 *, s32, s32, s32);
/* Selects mesh frame (frameA, frameB) for the object, loading the mesh item unless already loaded, then refreshes the object. */ void func_800061D0(void *obj, s32 frameA, s32 frameB) {
    u8 *model = F(obj,u8 *,0x68);
    u8 *meshState = model + 0x14;
    s32 flags;
    s32 *meshItem;
    if (F(model,s32,0x14) & 0x4000) F(model,s16,0x90) = frameB;
    else F(model,s16,0x90) = gDefaultMeshFrame;
    flags = F(meshState,s32,0);
    F(meshState,s16,0x7E) = frameA;
    F(meshState,s16,0x80) = frameB;
    if (!(flags & 0x40000)) {
        copyWords(F(meshState,s32 *,0x40), F(meshState,s32 *,0x44), F(meshState,s16,0x92));
        meshItem = F(meshState,s32 *,0x44);
        flags = F(meshState,s32,0);
    } else {
        meshItem = F(meshState,s32 *,0x44);
    }
    loadMeshFrame(meshItem, frameA, frameB, flags & 1);
    computeMeshPositionDelta(obj);
}
