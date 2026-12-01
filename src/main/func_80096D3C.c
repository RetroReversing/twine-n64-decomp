#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 evalMidiModulatorChain(s32 voice, s32);
/* Evaluates the voice's modulator chain (at +0xE8) and returns the low 16 bits. */
s32 func_80096D3C(s32 voice) {
    return evalMidiModulatorChain(voice, voice + 232) & 0xFFFF;
}
