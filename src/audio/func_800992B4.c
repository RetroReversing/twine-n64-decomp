#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 voiceReleaseHandles();
extern u8 sVoiceFreeListHead;
extern u8 gActiveVoiceCount;
extern u8 gSecondaryVoiceCount;
extern u8 sVoiceFreeListTail;
extern char sVoiceFreeList[];
extern char D_80117389[];

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
/* Releases an audio voice: frees its handles, clears its state and returns its slot to the free table. */ void func_800992B4(void *voice) {
    u8 slotIndex;
    void *slotEntry;

    voiceReleaseHandles();
    slotIndex = M2C_FIELD(voice, u8 *, 0x63);
    M2C_FIELD(voice, s32 *, 0) = 0;
    M2C_FIELD(voice, s8 *, 0x2E) = 0;
    slotEntry = (slotIndex * 4) + sVoiceFreeList;
    if (((__repair_record_temp_a0*)slotEntry)->field_2 == 0) {
        ((__repair_record_temp_a0*)slotEntry)->field_2 = 1U;
        if (sVoiceFreeListHead != 0xFF) {
            ((__repair_record_temp_a0*)slotEntry)->field_1 = 0xFF;
            ((__repair_record_temp_a0*)slotEntry)->field_0 = (u8) sVoiceFreeListTail;
            *(D_80117389 + (sVoiceFreeListTail * 4)) = slotIndex;
        } else {
            ((__repair_record_temp_a0*)slotEntry)->field_1 = 0xFF;
            ((__repair_record_temp_a0*)slotEntry)->field_0 = 0xFFU;
            sVoiceFreeListHead = slotIndex;
        }
        sVoiceFreeListTail = slotIndex;
        if (M2C_FIELD(voice, u8 *, 0x4C) != 0) {
            gActiveVoiceCount -= 1;
        } else {
            gSecondaryVoiceCount -= 1;
        }
    }
    M2C_FIELD(voice, s32 *, 0x60) = -1;
}

