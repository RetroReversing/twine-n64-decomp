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

extern short gSaveDataBuffer;
s32 initSaveFileSetup();
s32 sprintf();
extern char gSaveFileNameBuf[];

/* Formats the save file name buffer as name plus TWINE tag, sets two save flags and starts save file setup with size 0x200. */ void func_8002CA90(s32 saveName) {
    short *flagsPtr;
    sprintf(gSaveFileNameBuf, "%s\0\0TWINE", saveName);
    flagsPtr = &gSaveDataBuffer;
    (*flagsPtr) = 0xF;
    M2C_FIELD((&gSaveDataBuffer), s16 *, -2) = 0;
    initSaveFileSetup(gSaveFileNameBuf, flagsPtr - 0x1, 0x200);
}

