#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern char gVoiceSlotTable[];
extern char gVoiceIdTable[];

/* Records a voice's handle in the slot table (indexed by its two ids), or in the id table when it has no second id. */
void func_80099B64(void *voice) {
    char *slotBase;
    s32 handle;
    u8 idA;
    u8 idB;
    u8 handleByte;

    handle = M2C_FIELD(voice, s32 *, 0x60);
    if ((handle != -1) && (idA = M2C_FIELD(voice, u8 *, 0x4A), (idA != 0xFF))) {
        idB = M2C_FIELD(voice, u8 *, 0x4B);
        handleByte = handle;
        if (idB == 0xFF) {
            *(gVoiceIdTable + handleByte) = handleByte;
            return;
        }
        slotBase = gVoiceSlotTable;
        *((idB * 0x10) + slotBase + idA) = (s8) handle;
    }
}

