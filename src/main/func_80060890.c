#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3i;
typedef struct { s32 pad; V3i vec[3]; } Out;
typedef struct { V3i vec; u8 pad[12]; } InRec;
/* Copies up to 3 vectors from input records into out, then fills the remaining slots with the default vector. */ void func_80060890(Out *out, InRec *records, s32 recordCount, V3i *defaultVec) {
    u32 start;
    u8 more;
    u32 limit;
    u32 filled = 0;
    V3i *defaultPtr = defaultVec;
    if (records != NULL) {
        out->vec[0] = records[0].vec;
        start = 1;
        limit = (u16)recordCount;
        more = start < limit;
        filled = 1;
        if (more) {
            do {
                out->vec[(u16)filled] = records[(u16)filled].vec;
                filled++;
            } while (((u16)filled < 3) & ((u16)filled < limit));
        }
    }
    {
        u32 counter = filled;
        u32 index = (u16)filled;

        goto check;
        do {
            out->vec[index] = *defaultPtr;
            counter++;
            index = (u16)counter;
check:
            ;
        } while (index < 3);
    }
}
