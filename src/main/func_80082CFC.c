#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Copies the object's position (x,y,z at +0x24) into the global surface query position. */ extern f32 gSurfaceQueryPosX,gSurfaceQueryPosY,gSurfaceQueryPosZ; typedef struct { unsigned char pad[36]; float x,y,z; } A; void func_80082CFC(void *source) { A *obj=source; gSurfaceQueryPosX=obj->x; gSurfaceQueryPosY=obj->y; gSurfaceQueryPosZ=obj->z; }
