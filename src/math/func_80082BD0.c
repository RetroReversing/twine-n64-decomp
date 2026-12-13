#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
typedef struct {
    f32 result[1];
    f32 middle;
    f32 last;
    f32 matrixStart[4];
    f32 y1, y2, z0, z1, z2, xOffset, yOffset, zOffset;
} TransformBlock;
extern TransformBlock D_80102E74;
extern f32 gTransformInputY, gTransformInputZ;
extern volatile f32 gTransformOutputY;
extern f32 gSurfaceQueryMat_00, gSurfaceQueryMat_01, gSurfaceQueryMat_02, gSurfaceQueryMat_03, D_80102EA4;
/* Multiplies the global input vector by a 3x3 matrix plus translation and stores the transformed vector. */ void func_80082BD0(void) {
    extern u32 D_80102E6C_word;
    volatile TransformBlock *p = (volatile TransformBlock *)((u32)&D_80102E74 + (((u32)&D_80102E74 & 1) >> 1));
    f32 a = gSurfaceQueryMat_00;
    f32 x = ((volatile f32 *)p)[-3];
    f32 xx = a*x;
    f32 b = gSurfaceQueryMat_01;
    f32 y = gTransformInputY;
    f32 xy = b*y;
    f32 c = gSurfaceQueryMat_02;
    f32 z = gTransformInputZ;
    f32 xz = c*z;
    f32 yx = gSurfaceQueryMat_03*x;
    f32 yy = p->y1*y;
    f32 yz = p->y2*z;
    f32 zx = p->z0*x;
    f32 zy = p->z1*y;
    f32 outX = xx+xy+xz+D_80102EA4;
    f32 outY = yx+yy+yz+p->yOffset;
    f32 zz = p->z2*z;
    f32 outZ = zx+zy+zz+p->zOffset;
    p->result[0] = outX;
    gTransformOutputY = outY;
    p->last = outZ;
}

