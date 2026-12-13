#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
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

s32 initResourceCaches();
s32 setRotationInterpolationMode();
s32 buildFrameDistanceTable();
typedef struct { s32 a; s16 b; s16 c; } Rec;
extern Rec gStreamAssetRomOffset[];
extern s16 D_800C39B0;
extern s32 gFrameDistanceTableA;
extern s32 gFrameDistanceTable_331;
extern s32 gFrameDistanceTable_245;
extern s32 gFrameDistanceTable_1D1;
extern s32 gFrameDistanceTable_248;
extern s32 gFrameDistanceTable_247;
extern s32 gFrameDistanceTableKind16B;
extern s32 gFrameDistanceTable_1CE;
extern s32 gFrameDistanceTable_1D9;
extern s32 gFrameDistanceTable_1DB;
extern s32 gFrameDistanceTable_4D;
extern s32 gFrameDistanceTable_65;
extern s32 gFrameDistanceTable_6B;
extern s32 gFrameDistanceTable_26E;
extern s32 gFrameDistanceTable_B3;
extern s32 gFrameDistanceTable_91;
extern s32 gFrameDistanceTable_90;
extern s32 gFrameDistanceTableAlt_94;
extern s32 gFrameDistanceTableAlt_0C0;
extern s32 gFrameDistanceTable_1CA;
extern s32 gFrameDistanceTable_1CB;
extern s32 gBootState;

/* Boot init: resets state, initialises resource caches, flags table rows whose b field differs from D_800C39B0, and stores the handle for each asset id. */ /* Resets the boot state, initialises the resource caches, flags table entries whose b field differs from D_800C39B0, and stores the handles for each asset id. */ void func_80001AFC(void) {
    s32 rec_index;
    s16 *threshold_ptr;

    gBootState = 0;
    initResourceCaches();
    setRotationInterpolationMode(0);
    for (rec_index = 0; gStreamAssetRomOffset[rec_index].a != 0; rec_index++) {
        threshold_ptr = &D_800C39B0;
        gStreamAssetRomOffset[rec_index].c = 0;
        if (gStreamAssetRomOffset[rec_index].b != *threshold_ptr) {
            gStreamAssetRomOffset[rec_index].c = 1;
        }
    }
    gFrameDistanceTableA = buildFrameDistanceTable(0x1D0, 4, 0);
    gFrameDistanceTable_331 = buildFrameDistanceTable(0x331, 4, 0);
    gFrameDistanceTable_245 = buildFrameDistanceTable(0x245, 4, 0);
    gFrameDistanceTable_1D1 = buildFrameDistanceTable(0x1D1, 4, 0);
    gFrameDistanceTable_248 = buildFrameDistanceTable(0x248, 4, 0);
    gFrameDistanceTable_247 = buildFrameDistanceTable(0x247, 4, 0);
    gFrameDistanceTableKind16B = buildFrameDistanceTable(0x1DC, 4, 0);
    gFrameDistanceTable_4D = buildFrameDistanceTable(0x4D, 4, 0);
    gFrameDistanceTable_65 = buildFrameDistanceTable(0x65, 1, 0);
    gFrameDistanceTable_6B = buildFrameDistanceTable(0x6B, 1, 0);
    gFrameDistanceTable_1CE = buildFrameDistanceTable(0x1CE, 2, 0);
    gFrameDistanceTable_1D9 = buildFrameDistanceTable(0x1D9, 4, 1);
    gFrameDistanceTable_1DB = buildFrameDistanceTable(0x1DB, 4, 1);
    gFrameDistanceTable_26E = buildFrameDistanceTable(0x26E, 4, 0);
    gFrameDistanceTable_B3 = buildFrameDistanceTable(0xB3, 4, 0);
    gFrameDistanceTable_91 = buildFrameDistanceTable(0x91, 1, 0);
    gFrameDistanceTable_90 = buildFrameDistanceTable(0x90, 1, 0);
    gFrameDistanceTableAlt_94 = buildFrameDistanceTable(0x94, 4, 0);
    gFrameDistanceTableAlt_0C0 = buildFrameDistanceTable(0xC0, 4, 0);
    gFrameDistanceTable_1CA = buildFrameDistanceTable(0x1CA, 7, 0);
    gFrameDistanceTable_1CB = buildFrameDistanceTable(0x1CB, 7, 0);
}

