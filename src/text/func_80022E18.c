#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
s32 spawnTextNode(void *);
extern s16 gTextPopupValue;
extern s32 gTextPopupNode;

/* Spawns the text popup node once, storing the low byte of value in the node's source data. */ void func_80022E18(u8 value) {
    s16 *valuePtr;
    if (gTextPopupNode == 0) {
        valuePtr = &gTextPopupValue;
        *valuePtr = value & 0xFF;
        gTextPopupNode = spawnTextNode((char *)valuePtr - 0x20);
    }
}

