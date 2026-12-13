#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern s16 *gObjectIdRecordTable[];
extern s16 gObjectIdSpecialA;
extern s16 gObjectIdSpecialB;
extern s8 gObjectCodeMatchLists[];

/* Checks whether an object id and code pair is accepted by the code tables, writing an output value for special ids. */ s32 func_80001F40(s16 objId, s8 objCode, s32 *outValue) {
    s32 idSeen = 0;
        s32 tableIdx = 0;
    s32 codeIdx = 0;

    while (gObjectIdRecordTable[tableIdx] != 0) {
        s16 tableId = *gObjectIdRecordTable[tableIdx];
        if (objId == tableId) idSeen = 1;
        while (gObjectCodeMatchLists[codeIdx] >= 0) {
            if (objId == tableId && objCode == gObjectCodeMatchLists[codeIdx]) {
                if (objId == gObjectIdSpecialB) {
                    if (objCode == 2) *outValue = 0;
                    if (objCode == 0x1E) *outValue = 1;
                }
                if (objId != gObjectIdSpecialA) return 1;
                if (objCode == 2) *outValue = 0;
                if (objCode != 0x16) return 1;
                *outValue = 1;
                goto accepted;
            }
            codeIdx++;
        }
        codeIdx++;
        tableIdx++;
    }
    if (!idSeen) {
        if (objCode < 0x25) {
            if (objCode == 2) *outValue = 0;
            if (objCode == 0x14) {
                *outValue = 1;
                goto accepted;
            }
            return 1;
        }
        goto rejected;
    }
    return 0;
accepted:
    return 1;
rejected:
    return 0;
}


