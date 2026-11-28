/*
 * XREFs of sub_180341730 @ 0x180341730
 * Callers:
 *     sub_180343410 @ 0x180343410 (sub_180343410.c)
 * Callees:
 *     sub_1802B8710 @ 0x1802B8710 (sub_1802B8710.c)
 */

_QWORD *__fastcall sub_180341730(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_1802B8710((__int64)a1, *(void **)(a2 + 88), a3, a4, 0LL);
  a1[264] = a2;
  *a1 = off_1805DFAB0;
  a1[1] = off_1805DA598;
  a1[2] = off_1805DA660;
  a1[3] = off_1805DA640;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
  return a1;
}
