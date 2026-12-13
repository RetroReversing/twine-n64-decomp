/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 divideU64By32();
s32 divideU64By64();

void divideU64(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        divideU64By32();
        return;
    }
    divideU64By64();
}
