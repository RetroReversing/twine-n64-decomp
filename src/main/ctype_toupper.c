#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* identical to ctypeToUpper in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char gCharClassTable[];

/* Converts a lowercase ASCII letter to uppercase using the character class table (bit 4 = lowercase). */ s32 ctype_toupper(s32 chr) {
    s32 result;

    result = chr;
    if (*(gCharClassTable + (result & 0xFF)) & 4) {
        result -= 0x20;
    }
    return result;
}

