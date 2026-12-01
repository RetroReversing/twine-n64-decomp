#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Returns the priority of the given thread, or of the running thread if thread is NULL. */ extern void *__osRunningThread; s32 func_800A2550(void *thread) { void *target=thread; if (target==0) target=__osRunningThread; return *(s32*)((char*)target+4); }
