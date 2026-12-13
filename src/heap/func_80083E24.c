#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s8 gHeapActive;
extern s32 gTopBumpAllocPtr;
/* Returns the top bump-allocator pointer, or 0 while the heap is active. */ s32 func_80083E24(s32 arg0) { s32 result = 0; if (gHeapActive) return result; result = gTopBumpAllocPtr; return result; }
