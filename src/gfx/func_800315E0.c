#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct { s16 id; u16 flags; u16 c; u16 d; } E315;
typedef struct { u8 pad[2]; s8 ch; } O315;
s16 countValidEntries(void);
O315 *lookupDataEntry(u16);
extern E315 *gCurrentMapEntries;
extern u16 gEntryCount;

/* If the 1-based entry is flagged 0x200, clears the flag, assigns it a new id and writes its letter label into both linked data entries. */ void func_800315E0(s16 entryNumber) {
    s16 index = entryNumber - 1;
    O315 *obj;

    if (index < gEntryCount) {
        if (index >= 0 && (gCurrentMapEntries[index].flags & 0x200)) {
            gCurrentMapEntries[index].flags &= ~0x200;
            gCurrentMapEntries[index].id = countValidEntries();
            obj = lookupDataEntry(gCurrentMapEntries[index].c);
            if (obj != NULL) {
                obj->ch = ((u8 *)&gCurrentMapEntries[index])[1] + 'A';
            }
            obj = lookupDataEntry(gCurrentMapEntries[index].d);
            if (obj != NULL) {
                obj->ch = ((u8 *)&gCurrentMapEntries[index])[1] + 'A';
            }
        }
    }
}

