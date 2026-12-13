#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
void *getObjectRecordSubPtr();
extern f32 sObjectMatrixF;
extern f32 sObjectMatrixF_e1;
extern f32 sObjectMatrixF_e2;
extern s32 sObjectMatrixF_r3c0;
extern f32 sObjectMatrixF_r0c1;
extern f32 sObjectCachedMatrixElem_0x10;
extern f32 sObjectCachedMatrixElem_0x1C;
extern s32 sObjectMatrixF_zeroSlot;
extern f32 sObjectMatrixF_r0c2;
extern f32 gObjCachedMatrixElem1;
extern f32 sObjectCachedMatrixElem_0x20;
extern s32 sObjectMatrixF_r3c2;
extern f32 sObjectMatrixF_tx;
extern f32 gReflectionOffsetY;
extern f32 sObjectCachedPosZ64;
extern f32 sObjectMatrixF_r3c3;

/* Caches the 3x3 rotation of the current object matrix (column-wise) and the object position scaled by 64 into the global transform slots; the last slot is set to 1.0. */
void func_80008660(void *object) {
    void *matrix;

    matrix = getObjectRecordSubPtr();
    sObjectMatrixF = *(f32 *)((char *)matrix + 0);
    sObjectMatrixF_e1 = *(f32 *)((char *)matrix + 0xC);
    sObjectMatrixF_e2 = *(f32 *)((char *)matrix + 0x18);
    sObjectMatrixF_r3c0 = 0;
    sObjectMatrixF_r0c1 = *(f32 *)((char *)matrix + 4);
    sObjectCachedMatrixElem_0x10 = *(f32 *)((char *)matrix + 0x10);
    sObjectCachedMatrixElem_0x1C = *(f32 *)((char *)matrix + 0x1C);
    sObjectMatrixF_zeroSlot = 0;
    sObjectMatrixF_r0c2 = *(f32 *)((char *)matrix + 8);
    gObjCachedMatrixElem1 = *(f32 *)((char *)matrix + 0x14);
    sObjectCachedMatrixElem_0x20 = *(f32 *)((char *)matrix + 0x20);
    sObjectMatrixF_r3c2 = 0;
    sObjectMatrixF_tx = *(f32 *)((char *)object + 0x24) * 64.0f;
    gReflectionOffsetY = *(f32 *)((char *)object + 0x28) * 64.0f;
    sObjectCachedPosZ64 = *(f32 *)((char *)object + 0x2C) * 64.0f;
    sObjectMatrixF_r3c3 = 1.0f;
}
