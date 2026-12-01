#include "decompdecomp_sync_0f247463278d4497baa4.h"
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

s32 emitScissorFromWindow();
s32 applyFogColorMode();
s32 appendFrameCameraCommands();
extern char D_800B1CD0[];
extern s32 gCurCombineSetup;
extern void *D_80109CB8;
extern s32 D_8010A4D8;
extern s32 gCurGeometryModeSetup;
extern s32 gRenderMode;
extern void *sDisplayListCursor;
extern void *sRenderState;

typedef struct { int value; } __repair_field_0;
/* Sets scissor, render mode 2, geometry mode and combine setup if they changed, then applies fog color and emits the display-list commands for the pass. */ void func_80037C84(s32 window) {
    void *nextCursor;
    s32 fogMode;
    void *geomCmd;
    void *combineCmd;

    emitScissorFromWindow(window);
    if (gRenderMode != 2) {
        gRenderMode = 2;
        appendFrameCameraCommands(window);
    }
    if (gCurGeometryModeSetup != 6) {
        geomCmd = sDisplayListCursor;
        gCurGeometryModeSetup = 6;
        sDisplayListCursor = geomCmd + 8;
        ((__repair_field_0 *)geomCmd)->value = 0xDE000000;
        M2C_FIELD(geomCmd, s32 **, 4) = D_800B1CD0;
    }
    if (gCurCombineSetup != 2) {
        combineCmd = sDisplayListCursor;
        gCurCombineSetup = 2;
        sDisplayListCursor = combineCmd + 8;
        ((__repair_field_0 *)combineCmd)->value = 0xFC419883;
        M2C_FIELD(combineCmd, s32 *, 4) = 0xFF32FF7F;
    }
    applyFogColorMode(window, 2);
    ((__repair_field_0 *)D_80109CB8)->value = 0xDF000000;
    ((__repair_field_0 *)D_80109CB8 + 1)->value = 0;
    ((__repair_field_0 *)sDisplayListCursor)->value = 0xDE000000;
    M2C_FIELD(sDisplayListCursor, s32 *, 4) = (s32) M2C_FIELD(sRenderState, s32 *, 0x1A60);
    fogMode = D_8010A4D8;
    D_80109CB8 += 8;
    do {
        nextCursor = sDisplayListCursor + 8;
        sDisplayListCursor = nextCursor;
        applyFogColorMode(window, fogMode, nextCursor);
    } while (0);
}

