#include "decompdecomp_sync_589c4a6143891c33c5e2.h"
#line 1 "func.c"
s32 clampSegmentToPlane(void *, void *, void *, void *, f32);
s32 intersectRayPlane(void *, void *, void *, void *, f32);
void buildPlaneFromDirs(void *, void *, void *, void *);
void crossVec3(void *, void *, void *);
s32 func_80047998(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, f32 arg6, f32 arg7) {
 char sp18[16], sp28[16], sp38[16];
 register char *p = sp18;
 crossVec3(arg3,arg5,p);
 buildPlaneFromDirs(sp28,p,arg3,arg2);
 buildPlaneFromDirs(sp38,p,arg5,arg4);
 if ((clampSegmentToPlane(arg1,arg4,arg5,sp28,arg7)<<24)==0) goto fail;
 return (intersectRayPlane(arg0,arg2,arg3,sp38,arg6)<<24)!=0;
 fail: return 0;
}

