/*
 * XREFs of sub_1801F477C @ 0x1801F477C
 * Callers:
 *     sub_1801ED110 @ 0x1801ED110 (sub_1801ED110.c)
 *     sub_1801FC6B0 @ 0x1801FC6B0 (sub_1801FC6B0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 */

void __fastcall sub_1801F477C(LPVOID lpMem)
{
  sub_1800DA280(*(volatile signed __int32 **)lpMem);
  sub_180018090((__int64 *)lpMem + 1);
  sub_18011498C(lpMem);
}
