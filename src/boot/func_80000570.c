#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 updateSceneTransitionState();
s32 initFrameDoneMsgQueue();
void initGfxTasks(void);
s32 measureFrameTime();
s32 clearMatrixPoolCounters();
s32 initGameDataBanks();
s32 func_8000B828();
s32 initControllerAndSaveState();
s32 heapInit();
s32 heapAlloc(u32, u8);
s32 getHeapStart();
s32 loadDataEntryTable();
u32 osGetMemSize();
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
s32 osStartThread();
s32 osViBlack();
s32 osViSetMode();
s32 osViSwapBuffer();
extern char D_14977A0[];
extern char D_14A8380[];
extern char D_14BA940[];
extern char D_14CD630[];
extern s32 osTvType;
extern s32 sDataEntryBase;
extern char gViModeRecords[];
extern s32 gViFrameRateConst;
extern char gMainThread[];
extern char D_800D93B0[];
extern s32 gFramebuffers;
extern s32 gFramebuffer1;
extern s32 gFrameBufferB;
extern s8 gViModeIndexStandard;
extern s16 gExpansionPakPresent;
extern u32 gDataEntryTableSize;
extern s8 gViModeIndexAltStandard;
extern s32 gDepthBufferAddr;
extern s16 gDisplayModeSetting;
extern char gViModeHiRes[];
extern s32 D_80109CD8;
extern s32 D_80109CF0;
extern s32 D_80109CF4;
extern s32 D_80109CF8;
extern s32 D_80109D04;
extern s32 D_80109D08;
extern s32 D_80109D0C;
extern s32 sMatrixPoolSlots;
extern s32 sMatrixPoolBuffer1;
extern s32 sMatrixPoolSlot2;
extern s16 gFramebufferCount;
extern s16 gSaveDataPresent;
extern char D_8011FF40[];
extern void mainThreadEntry(void *);
extern char D_014A8380[], D_014BA940[];

typedef struct { s32 w[4]; } __repair_words4;
/* Boot init: starts the main thread, sets up the heap and VI mode, then runs the idle loop. */ void func_80000570(void) {
    char *dst;
    s16 hasExpansionPak;
    s32 tvType;
    s32 viModeOffset;
    s32 viScale;
    s32 viIndex;
    u32 sizeB;
    u32 heapEnd;
    u32 sizeC;
    u32 sizeA;
    void *srcEnd;
    void *src;

    osCreateThread(gMainThread, 3, &mainThreadEntry, 0, D_800D93B0, 0x7F);
    osStartThread(gMainThread);
    hasExpansionPak = osGetMemSize() > 0x7FFFFFU;
    gExpansionPakPresent = hasExpansionPak;
    if (hasExpansionPak != 0) {
        heapInit(D_8011FF40, 0x80800000);
        gDepthBufferAddr = heapAlloc(0x4B000U, 1);
        gFramebuffers = heapAlloc(0x4B000U, 0);
        gFramebuffer1 = heapAlloc(0x4B000U, 0);
        gFrameBufferB = heapAlloc(0x4B000U, 0);
        sMatrixPoolSlots = heapAlloc(0x1CB8U, 1);
        sMatrixPoolBuffer1 = heapAlloc(0x1CB8U, 1);
        sMatrixPoolSlot2 = heapAlloc(0x1CB8U, 1);
        gFramebufferCount = 3;
        gDisplayModeSetting = 2;
    } else {
        heapInit(D_8011FF40, 0x80400000);
        gDepthBufferAddr = heapAlloc(0x25800U, 1);
        gFramebuffers = heapAlloc(0x25800U, 0);
        gFramebuffer1 = heapAlloc(0x25800U, 0);
        sMatrixPoolSlots = heapAlloc(0x1CB8U, 1);
        sMatrixPoolBuffer1 = heapAlloc(0x1CB8U, 1);
        sMatrixPoolSlot2 = heapAlloc(0x1CB8U, 1);
        gFramebufferCount = 2;
        gDisplayModeSetting = 0;
    }
    clearMatrixPoolCounters();
    gDataEntryTableSize = 1;
    sizeA = D_14A8380 - D_14977A0;
    sizeB = D_14BA940 - D_014A8380;
    sizeC = D_14CD630 - D_014BA940;
    if ((sizeB < sizeA) & (sizeC < sizeA)) {
        gDataEntryTableSize = sizeA;
    }
    if ((sizeA < sizeB) & (sizeC < sizeB)) {
        gDataEntryTableSize = sizeB;
    }
    if ((sizeA < sizeC) & (sizeB < sizeC)) {
        gDataEntryTableSize = sizeC;
    }
    heapEnd = gDataEntryTableSize + 0x80;
    gDataEntryTableSize = heapEnd;
    sDataEntryBase = heapAlloc(heapEnd, 1);
    initFrameDoneMsgQueue();
    func_8000B828(getHeapStart());
    heapAlloc(initGameDataBanks() + 0x400, 1);
    tvType = osTvType;
    gViFrameRateConst = 0x3BB;
    gSaveDataPresent = (u32) (tvType - 1) < 2U;
    if (tvType == 0) goto pal;
    viIndex = 0;
    if (tvType == 2) goto mpal;
    goto scale;
pal:
    viIndex = 0xE;
    goto scale;
mpal:
    viIndex = 0x1C;
scale:
    viScale = viIndex * 4;
    viModeOffset = (viScale + viIndex) * 0x10;
    osViSetMode(viModeOffset + gViModeRecords);
    osViBlack(1);
    dst = gViModeHiRes;
    src = viModeOffset + (((char *)&gViModeRecords + 0x50));
    srcEnd = src + 0x50;
    gViModeIndexStandard = viIndex + 2;
    gViModeIndexAltStandard = viIndex + 6;
    do {
        M2C_FIELD(dst, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) src + 0x0);
        src += 0x10;
        dst += 0x10;
    } while (src != srcEnd);
    D_80109CD8 = 0x20C;
    D_80109CF4 = 0x800;
    D_80109D08 = 0x800;
    D_80109CF0 = 0x280;
    D_80109D04 = 0x500;
    D_80109CF8 = 0x2301FD;
    D_80109D0C = 0x2501FF;
    initGfxTasks();
    osViSwapBuffer(gFramebuffers);
    loadDataEntryTable(1);
    initControllerAndSaveState();
    measureFrameTime();
loop_18:
    updateSceneTransitionState();
    goto loop_18;
}


