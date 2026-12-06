u64 divideU64By64(u64, u64); u64 divideU64By32(u64, u64);
u64 divideU64(u64 a,u64 b) { if (b >> 32) return divideU64By64(a,b); return divideU64By32(a,b); }
