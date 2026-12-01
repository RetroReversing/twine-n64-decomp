#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
s32 audioVoiceIsActive(s32);
unsigned int getVoiceBusyStub(void);
extern u8 gWorkerThreadActive;
extern s8 sDmaThreadStackTop;
extern u8 sVoiceCount;

/* Returns 1 if the audio worker is running and no voice is active; flags the scan while checking. */
s32 func_8009CDA4(void) {
    s32 voiceIndex;
    s32 anyActive = 0;
    s32 count;
    s32 result;
    s64 checkState;
    s64 *checkStatePtr = &checkState;
    if (gWorkerThreadActive == 0) goto done;
    sDmaThreadStackTop = 1;
    if ((u8)getVoiceBusyStub() == 0) {
        if ((count = sVoiceCount) > 0) {
            voiceIndex = 0;
            do {
                anyActive |= audioVoiceIsActive(voiceIndex);
                voiceIndex++;
            } while (voiceIndex < sVoiceCount);
        }
    } else {
        anyActive = 1;
    }
clear:
    sDmaThreadStackTop = 0;
done:
    return (u8)anyActive == 0;
}

