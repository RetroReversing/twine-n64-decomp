#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern u8 sDataBankInitialised;
extern u8 sDataBankSlotState;
extern s32 sDataBankSlots;

static inline s32 find_active_slot(s32 id) {
    u32 i = 0;
    s32 offset = 0;

    for (; i < 2; i++, offset += 0x1228) {
        if (*(u8 *)((u8 *)&sDataBankSlotState + offset) != 0 &&
            *(s32 *)((u8 *)&sDataBankSlots + offset) == id) {
            return i;
        }
    }
    return -1;
}

/* Looks up the data bank slot (0x1228 bytes each, 2 slots) with the given id and returns whether it is active. */
s32 func_8008845C(s32 id) {
    s32 slotOffset;
    if (sDataBankInitialised != 0) {
        register s32 key = id;
        id = 0;
        slotOffset = 0;
        do {
            if (*(u8 *)((u8 *)&sDataBankSlotState + slotOffset) != 0 &&
                *(s32 *)((u8 *)&sDataBankSlots + slotOffset) == key) {
                goto found;
            }
            id++;
            slotOffset += 0x1228;
        } while ((u32)id < 2);
        id = -1;
found:
        key = id;
        if (key != -1) {
            return *(u8 *)((u8 *)&sDataBankSlotState + key * 0x1228) != 0;
        }
    }
    return 0;
}
