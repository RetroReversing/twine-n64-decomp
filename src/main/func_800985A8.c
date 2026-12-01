#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-schedule-insns, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 binarySearchRecords();
extern s16 gSoundSearchKey;
extern s32 D_800FD560;
extern char sWorkerEntryFlags[];
extern char sWorkerEntryData[];
extern s32 compareSoundRecordKey;

/* Searches each sound bank's sorted records for soundId; returns the record or 0. */ s32 func_800985A8(s16 soundId) {
int __repair_literal;

    s32 byteOffset;
    s32 bankIndex;
    s32 foundRecord;

    gSoundSearchKey = soundId;
    bankIndex = 0;
__repair_literal = 0;

    if (D_800FD560 > __repair_literal) {
        s32 *callback = &compareSoundRecordKey;
        byteOffset = 0;
        for (;;) {
            foundRecord = binarySearchRecords(&gSoundSearchKey, *(s32 *)(sWorkerEntryData + byteOffset), *(u16 *)(sWorkerEntryFlags + byteOffset), 0xC, callback);
            bankIndex += 1;
            if (foundRecord != 0) {
                break;
            }
            byteOffset += 8;
            if (bankIndex >= D_800FD560) {
                goto block_4;
            }
        }
    } else {
block_4:
        foundRecord = 0;
    }
    return foundRecord;
}

