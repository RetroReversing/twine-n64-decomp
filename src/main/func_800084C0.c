#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 guPositionF(s32*,f32,f32,f32,f32,f32,f32,f32); extern s32 sObjectMatrixF; extern f32 D_80112F94,D_80112FA4,D_80112FB4;
/* Builds the object's float model matrix from actor rotation/scale/position (fixed-point scaled by 64), then negates three matrix entries. */ void func_800084C0(void *actor,void *object){f32 z;void *parent;parent=*(void**)((char*)object+0x3c);z=*(f32*)((char*)actor+0x28);z=z-*(f32*)((char*)parent+0x20);z=*(f32*)((char*)parent+0x20)-z;z=z*64.0f;guPositionF(&sObjectMatrixF,(*(f32*)((char*)actor+0x3c))*0.087890625f,(*(f32*)((char*)actor+0x40))*0.087890625f,(*(f32*)((char*)actor+0x44))*0.087890625f,(*(f32*)((char*)actor+0x54)),(*(f32*)((char*)actor+0x24))*64.0f,z,(*(f32*)((char*)actor+0x2c))*64.0f);D_80112F94=-D_80112F94;D_80112FA4=-D_80112FA4;D_80112FB4=-D_80112FB4;}

