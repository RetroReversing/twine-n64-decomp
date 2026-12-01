#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern int sBonusObjectTable;
extern int playTrackMarkerCue();
void playBonusMarkerCueIfFlagged(void *p) { if (*(int *)((char *)p+0x60) & 0x1000) playTrackMarkerCue(p,sBonusObjectTable,0); }
extern float gSinCosTable[];
float cosTableLookup(float x) { return gSinCosTable[(int)(x * 651.8986f) & 0xfff]; }
/* Sine via 4096-entry table (radians * 651.8986 = 4096/2pi); the cos table shifted by a quarter turn (0x400). */ float func_8008292C(float x) { return gSinCosTable[((int)(x * 651.8986f)-0x400) & 0xfff]; }
extern unsigned char gWorkerThreadActive;
extern void workerShutdownDrain(void), workerShutdownNoop(void);
void shutdownWorkerThread(void) { if (gWorkerThreadActive) { workerShutdownDrain(); workerShutdownNoop(); gWorkerThreadActive=0; } }
