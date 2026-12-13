#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
extern unsigned char gWorkerThreadActive;
/* Returns bit 0 of the entry's halfword at offset 8, or 0 if the worker thread is inactive. */ int func_80093FC8(void *entry) {
    if (gWorkerThreadActive != 0) {
        return (*(unsigned short *)((char *)entry + 8)) & 1;
    }
    return 0;
}
