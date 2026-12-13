extern u32 D_80107EDC, D_80107EE0;
extern u8 D_80107EE8;

u32 getSequencePlayerFlagBit(u8 index) {
    s32 offset = index * 0x28;
    if (*(u8 *)((u8 *)&D_80107EE8 + offset) == 4)
        return 0;
    if (*(u32 *)((u8 *)&D_80107EE0 + offset) == 0)
        return 0;
    return *(u32 *)((u8 *)&D_80107EDC + offset) >> 31;
}

void resetDefaultGameSettings(void);
void resetRandomSeed(void);
extern s8 gDemoRecordingActive, gMenuOutcome;
extern u64 gTimeAccumulator;
extern s32 gDemoFrame, gDemoFadeTimer;
extern u8 gMenuBackdropBuffer[];
extern u8 *gDemoInputRecords;

/* Begins demo recording: points input data at the backdrop buffer, resets timers and frame counters, applies default settings and sets the menu outcome to 2. */ void startDemoRecording(void) {
    gDemoInputRecords = gMenuBackdropBuffer;
    gDemoRecordingActive = 1;
    gTimeAccumulator = 0;
    gDemoFrame = 0;
    gDemoFadeTimer = -1;
    resetRandomSeed();
    resetDefaultGameSettings();
    gMenuOutcome = 2;
}

extern f32 gTransformInputY, gTransformInputZ, D_80102E74[], gTransformOutputY;
extern f32 gSurfaceQueryMat_00, gSurfaceQueryMat_01, gSurfaceQueryMat_02, gSurfaceQueryMat_03, gSurfaceQueryPosX;

void transformGlobalVec3(void) {
    f32 *out = D_80102E74;
    f32 ax = gSurfaceQueryMat_00 * out[-3];
    f32 ay = gSurfaceQueryMat_01 * gTransformInputY;
    f32 az = gSurfaceQueryMat_02 * gTransformInputZ;
    f32 bx = gSurfaceQueryMat_03 * out[-3];
    f32 by = out[7] * gTransformInputY;
    f32 bz = out[8] * gTransformInputZ;
    f32 cx = out[9] * out[-3];
    f32 cy = out[10] * gTransformInputY;
    f32 cz = out[11] * gTransformInputZ;
    f32 x = ax + ay + az + gSurfaceQueryPosX;
    f32 y = bx + by + bz + out[13];
    f32 z = cx + cy + cz + out[14];

    out[0] = x;
    gTransformOutputY = y;
    out[2] = z;
}

u64 osGetTime(void);
extern u64 gLastDeltaTime, gPrevTickTime;

void resetFrameTimer(void) {
    gLastDeltaTime = 0;
    gPrevTickTime = osGetTime();
    gTimeAccumulator = 0;
}
