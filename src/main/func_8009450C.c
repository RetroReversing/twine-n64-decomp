#include "decompdecomp_sync_88bd61d1876deabb6287.h"
#line 1 "func.c"
typedef struct Node8009450C {
    struct Node8009450C *next;
    struct Node8009450C *prev;
    s32 unk8;
    char pad[0x34 - 0xC];
    s32 unk34;
} Node8009450C;
extern Node8009450C *gActiveEmitterList;
extern u8 gWorkerThreadActive;
void workerLockAcquire(void);
void workerLockRelease(void);
void flagVoiceChainForStop(s32);

/* Walks the active emitter list and, while the worker thread is active, unlinks each emitter under the worker lock and releases its resource. */
void func_8009450C(void) {
    Node8009450C *emitter = gActiveEmitterList;
    Node8009450C *nextEmitter;
    while (emitter != NULL) {
        nextEmitter = emitter->next;
        if (gWorkerThreadActive != 0) {
            workerLockAcquire();
            if (emitter->next != NULL) {
                emitter->next->prev = emitter->prev;
            }
            if (emitter->prev != NULL) {
                emitter->prev->next = emitter->next;
            } else {
                gActiveEmitterList = emitter->next;
            }
            emitter->unk8 = *(u16 *)((u8 *)emitter + 0xA);
            if (emitter->unk34 != -1) {
                flagVoiceChainForStop(emitter->unk34);
            }
            workerLockRelease();
        }
        emitter = nextEmitter;
    }
}
