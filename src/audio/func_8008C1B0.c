#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
extern unsigned char *gAudioVoiceTable;
/* Returns nonzero if the voice slot (0x68-byte entries) has a nonzero first byte. */ int func_8008C1B0(int voiceIndex) { return gAudioVoiceTable[voiceIndex * 0x68] != 0; }
