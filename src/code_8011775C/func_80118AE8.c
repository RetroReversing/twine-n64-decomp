#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 approxDistanceXZ();
s32 findPathNextWaypoints();
s32 findNearestSearchEntry();
s32 setActorMoveMode();
s32 moveActorTowardTarget();

/* Finds the next two path waypoints toward the goal and moves the actor toward the first, or the second if the first is already within 1.0 unit. */ void func_80118AE8(void *actor) {
    s32 startEntry;
    void *nextWaypointA;
    void *aiState;
    void *nextWaypointB;
    void *target;

    aiState = M2C_FIELD(actor, void **, 0x6C);
    nextWaypointB = aiState + 0x110;
    startEntry = findNearestSearchEntry();
    nextWaypointA = aiState + 0x104;
    findPathNextWaypoints(startEntry, findNearestSearchEntry(M2C_FIELD(aiState, s32 *, 0xC0)), nextWaypointA, nextWaypointB);
    M2C_FIELD(aiState, f32 *, 0x84) = approxDistanceXZ(actor + 0x24, nextWaypointA);
    M2C_FIELD(aiState, f32 *, 0x88) = approxDistanceXZ(nextWaypointA, nextWaypointB);
    if (M2C_FIELD(aiState, f32 *, 0x84) < 1.0f) {
        setActorMoveMode(actor, 5);
        target = nextWaypointB;
        moveActorTowardTarget(actor, target, aiState + 0x88);
    } else {
        setActorMoveMode(actor, 4);
        target = nextWaypointA;
        moveActorTowardTarget(actor, target, aiState + 0x84);
    }
}

