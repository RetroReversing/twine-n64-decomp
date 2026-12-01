#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
void noopStubAudioC(); extern u32 sResourceTableCount; extern char sResourceTableSlots[]; extern char D_800F38F4[];
/* Finds the 0x1C-byte entry with wantedId in the 0xFFFF-terminated list; on first acquire resolves its address and runs init, then bumps its refcount. Always returns 1. */ s32 func_80097A40(s32 wantedId, u16 *entries) {
    void *sp10[3];
    u32 tableIndex = 0;
    u32 count = sResourceTableCount;
    char *entry = (char *)entries;
    u32 id;
    s32 baseOffset, idx;
    if (count) {
        s32 off = 0;
        for (;;) {
            if (*(void **)(sResourceTableSlots + off) != entry) { tableIndex++; off += 0xC; if (tableIndex < count) continue; }
            break;
        }
    }
    id = *(u16 *)entry;
    if ((u16)id != 0xFFFF) {
        wantedId &= 0xFFFF; baseOffset = tableIndex * 12;
        do {
            if (id == wantedId) {
                if (*(u16 *)(entry + 2) == 0) {
                    s32 offset, base;
                    offset = *(s32 *)(entry + 4);
                    base = *(s32 *)(D_800F38F4 + baseOffset);
                    sp10[0] = entry + 0xC;
                    *(s32 *)(entry + 8) = offset + base;
                    noopStubAudioC(&sp10, entry + 8, tableIndex, id);
                }
                (*(u16 *)(entry + 2))++;
                break;
            }
            entry += 0x1C;
            id = *(u16 *)entry;
        } while (id != 0xFFFF);
    }
    return 1;
}

