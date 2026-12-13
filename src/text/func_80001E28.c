#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s16 *gGlyphStrokeTable[];
extern s16 gGlyphStrokeData[];

/* Looks up a character code (0x2B..0x88) in the glyph tables and returns how many consecutive 0xE-tagged entries its glyph has, or 0 if not found. */ s32 func_80001E28(s32 charCode) {
    s16 **t;
    s16 *r;
    s32 n;
    s16 *p;

    if ((u32)(charCode - 0x2B) < 0x5E) {
        t = gGlyphStrokeTable;
        p = *t;
        r = gGlyphStrokeData;
        if (p != NULL) do {
            if (**t++ == charCode) {
                n = 1;
                r += 3;
                while (*r == 0xE) {
                    r += 3;
                    n++;
                }
                return n;
            }
            while (*r >= 0) {
                r += 3;
            }
            r++;
        } while (*t != NULL);
    }
    return 0;
}

