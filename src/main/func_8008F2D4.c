#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
void initVoiceList(void);
void initVoiceAllocator(void);
void clearVoiceTables(void);
extern s32 D_800E42B0;
extern s8 D_801032AD;
extern u8 D_80107ED4[];
extern u8 D_80107ED8[];
extern u8 D_80107EE0[];
extern u8 D_80107EE8[];
extern u8 D_80107EEC[];
extern s32 D_8010821C;
extern s32 D_80108244;
extern s8 D_801083C0;
extern s32 D_80109A5C;
extern s32 D_8010A514;
extern u8 D_8010D724[];
extern u8 sSoundVoiceFlags[];
extern u8 D_8010D74C[];
extern u8 D_8010D752[];
extern u8 D_8010D754[];
extern u8 D_8010D75C[];
extern u8 D_8010D764[];
extern u8 D_8010D768[];
extern u8 D_8010D76C[];
extern u8 D_8010D76D[];
extern u8 D_8010D76E[];
extern u8 sSoundVoiceHandle[];
extern u8 D_8010D78C[];
extern u8 D_8010D7B0[];
extern u8 D_8010D7BC[];
extern u8 D_8010D7BD[];
extern u8 D_8010D7BE[];
extern u8 D_8010D7E1[];
extern u8 D_8010D7E2[];
extern u8 D_8010D890[];
extern u8 D_8010D894[];
extern u8 D_8010D89C[];
extern u8 D_8010D8A0[];
extern s16 D_80112EDC;

/* Resets the 32 audio channel records and 32 mixer slots to defaults, then reinitialises the audio subsystems. */ void func_8008F2D4(s32 param) {
    s16 *tablePtr;
    s32 index;
    s32 byteOffset;

    s32 reverseOffset;
    s32 noId;
    u8 unsetByte;
    u8 threshold;
    s32 defaultGain;
    u8 defaultKind;
    s32 priority;
    s32 poolSize;
    u8 mode;
    s32 fullVolume;

    index = 0;
    noId = -1;
    unsetByte = 0xFF;
    threshold = 0x80;
    defaultGain = 0x3F0000;
    defaultKind = 0x17;
    priority = 0x64;
    byteOffset = 0;
    D_80109A5C = 0x2800;
    poolSize = 0x1800;
    D_8010A514 = param;
    D_800E42B0 = poolSize;
    D_801032AD = 0;
    do {
        *(s32 *)(sSoundVoiceHandle + byteOffset) = noId;
        *(s32 *)(D_8010D724 + byteOffset) = 0;
        *(s32 *)(sSoundVoiceFlags + byteOffset) = 0;
        *(s32 *)(D_8010D74C + byteOffset) = 0;
        *(D_8010D752 + byteOffset) = 0;
        *(s16 *)(D_8010D78C + byteOffset) = 0;
        *(D_8010D76E + byteOffset) = unsetByte;
        *(s32 *)(D_8010D754 + byteOffset) = 0;
        *(D_8010D7BD + byteOffset) = threshold;
        *(D_8010D7BE + byteOffset) = 0;
        *(s32 *)(D_8010D75C + byteOffset) = defaultGain;
        *(s32 *)(D_8010D764 + byteOffset) = 0;
        *(s32 *)(D_8010D768 + byteOffset) = 0;
        *(D_8010D76C + byteOffset) = 0;
        *(D_8010D76D + byteOffset) = 0;
        *(D_8010D7E1 + byteOffset) = 0;
        *(D_8010D7E2 + byteOffset) = defaultKind;
        *(s32 *)(D_8010D890 + byteOffset) = 0;
        *(s16 *)(D_8010D894 + byteOffset) = 0;
        *(s32 *)(D_8010D89C + byteOffset) = 0;
        *(s16 *)(D_8010D8A0 + byteOffset) = 0;
        *(s32 *)(D_8010D7B0 + byteOffset) = priority;
        *(D_8010D7BC + byteOffset) = 0;
        byteOffset += 0x1A0;
        index += 1;
    } while (index < 0x20);
    index = 0;
    mode = 4;
    fullVolume = 0x7F0000;
    byteOffset = 0;
    do {
        *(s32 *)(D_80107ED4 + byteOffset) = 0;
        *(s32 *)(D_80107ED8 + byteOffset) = 0;
        *(s32 *)(D_80107EE0 + byteOffset) = 0;
        *(D_80107EE8 + byteOffset) = mode;
        *(s32 *)(D_80107EEC + byteOffset) = fullVolume;
        byteOffset += 0x28;
        index += 1;
    } while (index < 0x20);
    D_801083C0 = 1;
    index = 7;
    reverseOffset = 0x4B0;
    do {
        *(D_80107EE8 + reverseOffset) = 0;
        index -= 1;
        reverseOffset -= 0x28;
    } while (index >= 0);
    D_8010821C = 0x7F0000;
    D_80108244 = 0x7F0000;
    initVoiceList();
    initVoiceAllocator();
    index = 0xF;
    tablePtr = &D_80112EDC;
    do {
        *tablePtr = 0;
        index -= 1;
        tablePtr--;
    } while (index >= 0);
    clearVoiceTables();
}


