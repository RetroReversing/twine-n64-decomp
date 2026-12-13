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

s32 audioVoiceIsActive();
s32 func_8008C590();
s32 voiceReleaseHandles();
extern u8 sVoiceFreeListHead;
extern u8 gActiveVoiceCount;
extern u8 gSecondaryVoiceCount;
extern char sVoiceTable[];
extern char D_8010D784[];
extern char gVoiceActiveFlag[];
extern u8 sVoiceFreeListTail;
extern char sVoiceFreeList[];
extern char D_80117389[];

typedef struct { unsigned char field_0; unsigned char field_1; unsigned short field_2; } __repair_record_temp_a0;
void func_8009959C(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    u8 temp_a1;
    void *temp_a0;
    void *temp_s1;

    if (arg0 != -1) {
        if (audioVoiceIsActive() & 0xFF) {
            func_8008C590(arg0);
        }
        var_v0 = arg0 * 2;
        temp_v0 = (((var_v0 + arg0) * 4) + arg0) << 5;
        temp_s1 = temp_v0 + sVoiceTable;
        *(s32 *)(D_8010D784 + temp_v0) = arg0;
        voiceReleaseHandles(temp_s1);
        temp_a1 = M2C_FIELD(temp_s1, u8 *, 0x63);
        M2C_FIELD(temp_s1, s32 *, 0) = 0;
        M2C_FIELD(temp_s1, s8 *, 0x2E) = 0;
        temp_a0 = (temp_a1 * 4) + sVoiceFreeList;
        if (((__repair_record_temp_a0*)temp_a0)->field_2 == 0) {
            ((__repair_record_temp_a0*)temp_a0)->field_2 = 1U;
            if (sVoiceFreeListHead != 0xFF) {
                ((__repair_record_temp_a0*)temp_a0)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)temp_a0)->field_0 = (u8) sVoiceFreeListTail;
                *(D_80117389 + (sVoiceFreeListTail * 4)) = temp_a1;
            } else {
                ((__repair_record_temp_a0*)temp_a0)->field_1 = 0xFF;
                ((__repair_record_temp_a0*)temp_a0)->field_0 = 0xFFU;
                sVoiceFreeListHead = temp_a1;
            }
            sVoiceFreeListTail = temp_a1;
            if (M2C_FIELD(temp_s1, u8 *, 0x4C) != 0) {
                gActiveVoiceCount -= 1;
            } else {
                gSecondaryVoiceCount -= 1;
            }
        }
        M2C_FIELD(temp_s1, s32 *, 0x60) = -1;
        *(gVoiceActiveFlag + (arg0 * 0x1A0)) = 0;
    }
}

