#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* Copies count raw characters into the output buffer and returns the advanced write pointer. */ char *func_80025D50(char *out, const void *chars, unsigned int count) {
    memcpy(out, chars, count);
    return out + count;
}

