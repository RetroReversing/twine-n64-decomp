#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
extern unsigned char *gAudioVoiceTable;
/* Returns nonzero if the voice slot (0x68-byte entries) has a nonzero first byte. */ int func_8008C1B0(int voiceIndex) { return gAudioVoiceTable[voiceIndex * 0x68] != 0; }
