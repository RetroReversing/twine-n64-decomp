#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern void ***getMenuEntry(void *, s8);
extern char *lookupDataEntry(s32);
extern char *findSubstring(char *, char *);
extern s16 gSaveFoundSlot;
extern s32 gSaveMenuObjectPool;
extern char gGameTitleString[];
/* Scans the 16 save slot entries and returns a slot index chosen by mode (1 = found slot, 2/3 = name matching). */
s32 func_80024EF0(u16 mode) {
    u8 slot = 0;
    s32 searchMode = mode & 0xfff;
    void ***entry;
    void **info;
    char *name;
    do {
        entry = getMenuEntry(&gSaveMenuObjectPool, slot);
        if (entry && (info = *entry) && *(char **)((char *)*info + 0x18)) {
            switch (searchMode) {
            case 1:
                if (gSaveFoundSlot != -1) return (u8)gSaveFoundSlot;
                return 0;
            case 2:
                name = lookupDataEntry(0x3004);
                if (findSubstring(*(char **)((char *)*info + 0x18), name)) return slot;
                if (findSubstring(*(char **)((char *)*info + 0x18), gGameTitleString)) return slot;
                break;
            case 3:
                name = lookupDataEntry(0x3004);
                if (findSubstring(*(char **)((char *)*info + 0x18), name)) {
                    slot++;
                    goto check_next;
                }
                return slot;
            }
        }
        slot++;
check_next:
        ;
    } while (slot < 16);
    return 0;
}
