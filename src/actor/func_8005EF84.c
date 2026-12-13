#include "decompdecomp_sync_a37612742c33e11dc3d7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 startActionWithCaption();
s32 isEnemyLinkSlotInUse();
s32 resolveEnemyDefLink();
s32 spawnCaptionMessage();
s32 playSoundAtPos();
s32 *lookupDataEntry();
s32 relinkTrackMarkerSlot();
s32 requestSound();
s32 showTrackMarker();
s32 sprintf();
s32 startBonusSceneActor();
extern char D_800C46A1[];
extern char gBonusPickupFmtString[];
extern s16 gStatBonusIncrementTable[];
extern s16 gStatMaxTable[];
extern s32 gBorderSkipActive;
extern u8 gSceneType;
extern s32 gTrackMarkerSerial;
extern s32 sEnemyDefTable;
extern s32 gTrackMarkerParents;

typedef struct { unsigned char pad_0[38]; unsigned short field_26; unsigned short field_28; unsigned short field_2A; } __repair_record_temp_s3;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}

/* Applies a picked-up bonus object's effect (stat boost, enemy def counter or action) based on its type, shows captions/sounds and updates the track marker. */ s8 func_8005EF84(void *arg0, void *arg1) {
char *__repair_addr;

    char sp30[128];
    char spB0[128];
    s32 *var_v0_2;
    
    s32 var_a0_2;
    s32 var_a1;
s32 __repair_phase_var_a1;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_6;
    s32 temp_v0_3;
    u32 var_a0;
    s32 var_s0;
    
    s8 var_s6;
    s32 var_v0;
    register s32 var_v1;
    s8 temp_v0_5;
    u16 temp_a1;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_4;
    register u16 temp_v1_9;
    u8 temp_s0;
    s32 temp_s2;
    long temp_v1_7;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s3;
    void *temp_s5;
    void *temp_v1_3;
    void *pA;
    void *pB;
    void *pC;
    void *pD;
    void *temp_v1_5;
    void *temp_v1_8;

    temp_s3 = (*(void **)((char *)(arg1) + 0x6C));
    temp_s1 = (*(void **)((char *)(arg0) + 0x6C));
    temp_v1 = ((__repair_record_temp_s3*)temp_s3)->field_26;
    switch (temp_v1) {                              /* switch 1; irregular */
    case 2:                                         /* switch 1 */
        temp_a1 = ((__repair_record_temp_s3*)temp_s3)->field_28;
        pA = temp_s1 + (temp_a1 * 2);
        if ((*(s16 *)((char *)(pA) + 0x1BC)) < gStatMaxTable[temp_a1 * 2]) {
            if ((isEnemyLinkSlotInUse(arg0, temp_a1) << 0x18) != 0) {
  s16 temp;
                if (gBorderSkipActive) {
                    sprintf(sp30, gBonusPickupFmtString, lookupDataEntry(((__repair_record_temp_s3*)temp_s3)->field_28 | 0x9000), lookupDataEntry(0xA2));
                } else {
                    sprintf(sp30, gBonusPickupFmtString, lookupDataEntry(((__repair_record_temp_s3*)temp_s3)->field_28 | 0x9000), lookupDataEntry(0x16A));
                }
                ++gTrackMarkerSerial;
                spawnCaptionMessage(0, (&gTrackMarkerParents)[(*(s8 *)((char *)(temp_s1) + 0x182))], sp30, -1, -1, 1, 0, 0, 0, 0, 0);
                temp_v1_2 = ((__repair_record_temp_s3*)temp_s3)->field_28;
                temp = gStatBonusIncrementTable[temp_v1_2 * 2];
                (*(u16 *)((char *)(temp_v1_3 = temp_s1 + (temp_v1_2 * 2)) + 0x1BC)) += __repair_store_halfword(temp);
                temp_v0 = ((__repair_record_temp_s3*)temp_s3)->field_28;
                temp_a0 = temp_s1 + (temp_v0 * 2);
                temp_v0_2 = gStatMaxTable[temp_v0 * 2];
                if (temp_v0_2 < (*(s16 *)((char *)(temp_a0) + 0x1BC))) {
                    (*(s16 *)((char *)(temp_a0) + 0x1BC)) = temp_v0_2;
                }
                if ((*(u16 *)((char *)(arg0) + 0x78)) == 3) {
                    playSoundAtPos(0xD8, arg0 + 0x24);
                } else {
                    requestSound(0xD8);
                }
                goto block_66;
            }
        }
        return 0;
    case 0:                                         /* switch 1 */
        temp_v1_4 = ((__repair_record_temp_s3*)temp_s3)->field_28;
        temp_v0_3 = temp_v1_4 * 0xE8;
        temp_s5 = temp_v0_3 + (char *)&sEnemyDefTable;
        temp_s2 = (*(u8 *)((char *)(temp_s5) + 0x80));
        var_s6 = 0;
        pB = temp_s1 + (temp_v1_4 * 8);
        if ((u8) (*(u8 *)((char *)(pB) + 0x1FC)) < (u8) *(D_800C46A1 + temp_v0_3)) {
            gTrackMarkerSerial++;
            spawnCaptionMessage(0, (&gTrackMarkerParents)[(*(s8 *)((char *)(temp_s1) + 0x182))], lookupDataEntry(((__repair_record_temp_s3*)temp_s3)->field_28 | 0x6000), -1, -1, 1, 0, 0, 0, 0, 0);
            temp_v1_5 = temp_s1 + (((__repair_record_temp_s3*)temp_s3)->field_28 * 8);
            (*(u8 *)((char *)(temp_v1_5) + 0x1FC)) += 1;
            var_s6 = 1;
            if ((*(u16 *)((char *)(arg0) + 0x78)) == 3) {
                var_a0_2 = 0xD9;
                goto block_26;
            }
            var_a0_2 = 0xD9;
            goto block_27;
            goto block_28;
        }
        var_v0 = 1;
        pC = temp_s1 + (temp_s2 * 2);
        if ((*(s16 *)((char *)(pC) + 0x1BC)) < gStatMaxTable[temp_s2 * 2]) {
            if (gBorderSkipActive) {
                sprintf(spB0, gBonusPickupFmtString, lookupDataEntry(temp_s2 | 0x9000), lookupDataEntry(0x16A));
            } else {
                sprintf(spB0, gBonusPickupFmtString, lookupDataEntry(temp_s2 | 0x9000), lookupDataEntry(0xA2));
            }
            ++gTrackMarkerSerial;
            spawnCaptionMessage(0, (&gTrackMarkerParents)[(*(s8 *)((char *)(temp_s1) + 0x182))], spB0, -1, -1, 1, 0, 0, 0, 0, 0);
            var_a0_2 = 0xD8;
            if ((*(u16 *)((char *)(arg0) + 0x78)) == 3) {
block_26:
                playSoundAtPos(var_a0_2, arg0 + 0x24);
            } else {
block_27:
                requestSound(var_a0_2);
            }
block_28:
            temp_fv1 = randomFloatScaled(0.5f);
            if (var_s6 != 0) {
                temp_s0 = (*(u8 *)((char *)(temp_s5) + 0x82));
                (*(u8 *)((char *)((temp_s1 + ((s32) (resolveEnemyDefLink((s16) ((__repair_record_temp_s3*)temp_s3)->field_28) << 0x10) >> 0xD))) + 0x1FF)) = temp_s0;
            } else {
                temp_fv1_2 = (temp_fv1 * (f32) (*(u8 *)((char *)(temp_s5) + 0x82))) + 1.0f;
                var_s0 = (u32)temp_fv1_2;
                pD = temp_s1 + (temp_s2 * 2);
                (*(u16 *)((char *)(pD) + 0x1BC)) += var_s0;
            }
            temp_a1_2 = temp_s1 + (temp_s2 * 2);
            temp_v0_4 = gStatMaxTable[temp_s2 * 2];
            if (temp_v0_4 < (*(s16 *)((char *)(temp_a1_2) + 0x1BC))) {
                (*(s16 *)((char *)(temp_a1_2) + 0x1BC)) = temp_v0_4;
                return 0;
            }
            temp_v0_5 = (*(s8 *)((char *)(temp_s5) + 4));
            if ((u32)temp_v0_5 != 0) {
                temp_s0_2 = ((((__repair_record_temp_s3*)temp_s3)->field_28 + temp_v0_5) * 0xE8) + (char *)&sEnemyDefTable;
                temp_v1_7 = (*(u8 *)((char *)(temp_s0_2) + 0x80));
                if (temp_v1_7 != (*(u8 *)((char *)(temp_s5) + 0x80))) {
                    temp_s2 = temp_v1_7;
                    temp_fv1_3 = ((randomFloatScaled(0.5f) + 0.5f) * (f32) (*(u8 *)((char *)(temp_s0_2) + 0x82))) + 1.0f;
                    var_s0 = (u32)temp_fv1_3;
                    if (var_s6 != 0) {
                        (*(s8 *)((char *)((temp_s1 + ((s32) (resolveEnemyDefLink((s16) (((__repair_record_temp_s3*)temp_s3)->field_28 + (s8) (u8) (*(s8 *)((char *)(temp_s5) + 4)))) << 0x10) >> 0xD))) + 0x1FF)) = (s8) var_s0;
                    } else {
                        temp_v1_8 = temp_s1 + (temp_s2 * 2);
                        (*(u16 *)((char *)(temp_v1_8) + 0x1BC)) += var_s0;
                    }
                    temp_a0_2 = temp_s1 + (temp_s2 * 2);
                    temp_v0_6 = gStatMaxTable[temp_s2 * 2];
                    if (temp_v0_6 < (*(s16 *)((char *)(temp_a0_2) + 0x1BC))) {
                        (*(s16 *)((char *)(temp_a0_2) + 0x1BC)) = temp_v0_6;
                    }
                }
            }
            goto block_66;
        }
        /* Duplicate return node #67. Try simplifying control flow for better match */
        return var_v0;
    case 1:                                         /* switch 1 */
        startActionWithCaption(arg0, ((__repair_record_temp_s3*)temp_s3)->field_28, 1);
        if ((gBorderSkipActive != 0) && (gSceneType == 8)) {
            temp_v1_9 = ((__repair_record_temp_s3*)temp_s3)->field_28;
            switch (temp_v1_9) {                    /* switch 2; irregular */
            case 23:                                /* switch 2 */
                var_a1 = 1;
                relinkTrackMarkerSlot(temp_s1, var_a1);
                if ((*(u8 *)((char *)((*(void **)((char *)(temp_s1) + 0xB4))) + 0x10)) == 7) {
                    startBonusSceneActor(temp_s1);
                }
                break;
            case 24:                                /* switch 2 */
                var_a1 = 2;
                relinkTrackMarkerSlot(temp_s1, var_a1);
                if ((*(u8 *)((char *)((*(void **)((char *)(temp_s1) + 0xB4))) + 0x10)) == 7) {
                    startBonusSceneActor(temp_s1);
                }
                break;
            case 25:                                /* switch 2 */
                __repair_phase_var_a1 = 4;
                relinkTrackMarkerSlot(temp_s1, __repair_phase_var_a1);
                if ((*(u8 *)((char *)((*(void **)((char *)(temp_s1) + 0xB4))) + 0x10)) == 7) {
                    startBonusSceneActor(temp_s1);
                }
                break;
            }
        }
        (*(s32 *)((char *)(arg1) + 0x60)) |= 1;
        goto block_66;
    default:
block_66:
        showTrackMarker(((__repair_record_temp_s3*)temp_s3)->field_2A);
        return 1;
    }
}



