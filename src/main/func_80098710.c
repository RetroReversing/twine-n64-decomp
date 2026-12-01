#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s32 gVoiceSerialCounter;
extern s32 *gVoicePool;
extern char D_800FD978[];
extern s32 gVoiceListHead;
extern s32 *gVoiceListTail;

/* Resets the voice list and links the 32 16-byte voice pool nodes into a chain. */ void func_80098710(void) {
    s32 *nextNode;
    s32 *prevNode;
    s32 byteIndex;

    prevNode = NULL;
    gVoiceSerialCounter = 0;
    gVoiceListHead = 0;
    gVoiceListTail = &gVoicePool;
    nextNode = &gVoicePool;
    byteIndex = 0;
    do {
        *(s32 *)(D_800FD978 + byteIndex) = prevNode;
        if (prevNode != NULL) {
            *prevNode = nextNode;
        }
        prevNode = nextNode;
        byteIndex += 0x10;
        nextNode = (s8 *) prevNode + 0x10;
    } while (byteIndex < 0x200);
    *prevNode = NULL;
}

