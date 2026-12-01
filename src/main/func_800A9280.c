#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* Writes the RSP SP_STATUS register (0xA4040010). */ void func_800A9280(s32 status) {
    *(volatile s32 *)0xA4040010 = status;
}
