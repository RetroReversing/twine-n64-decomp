#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 evalMidiModulatorChain(s32 voice, s32 chain);
/* Evaluates the modulator chain at offset 214 of the voice and returns the low 16 bits. */
s32 func_80096D1C(s32 voice) {
    return evalMidiModulatorChain(voice, voice + 214) & 0xFFFF;
}
