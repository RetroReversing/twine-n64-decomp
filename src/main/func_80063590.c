#include "decompdecomp_sync_69846edc7dfd7d9becd5.h"
#line 1 "func.c"
/* Resets an entity's state block: clears flags and counters and sets scale to 256. */
void func_80063590(Entity *entity) {
    EntityState *state;

    state = entity->state;
    state->unk195 = 0;
    state->scale = 256.0f;
    state->unk11C = 0;
    state->unk120 = 0;
    state->unk124 = 0;
}

