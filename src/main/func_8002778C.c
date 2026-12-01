#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK setSaveMenuAlpha(M2C_UNK); /* extern */
extern void *gSaveMenuState;

/* Hides the save menu and calls the owner's hide callback if set. */
void func_8002778C(void) {
    M2C_UNK (*onHide)();
    void *owner;

    M2C_FIELD(gSaveMenuState, s8 *, 0x30) = 0;
    setSaveMenuAlpha(0);
    if (gSaveMenuState != NULL) {
        owner = M2C_FIELD(gSaveMenuState, void **, 0x10);
        if (owner != NULL) {
            onHide = M2C_FIELD(owner, M2C_UNK (**)(), 0x10);
            if (onHide != NULL) {
                onHide();
            }
        }
    }
}

