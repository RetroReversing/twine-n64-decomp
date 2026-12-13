#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
s32 evalMidiModulatorChain(s32, s32);
/* Evaluates the voice's modulator chain at +304 and returns the low 16 bits. */
s32 func_80096DBC(s32 voice) {
    return evalMidiModulatorChain(voice, voice + 304) & 0xFFFF;
}
