/*
 * XREFs of sub_1802607CC @ 0x1802607CC
 * Callers:
 *     sub_180266804 @ 0x180266804 (sub_180266804.c)
 *     sub_180266C1C @ 0x180266C1C (sub_180266C1C.c)
 *     sub_180266DE4 @ 0x180266DE4 (sub_180266DE4.c)
 * Callees:
 *     sub_1802606DC @ 0x1802606DC (sub_1802606DC.c)
 */

_QWORD *__fastcall sub_1802607CC(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rcx

  sub_1802606DC(a1, &xmmword_180678328, a3);
  v3[1] = off_1805D7770;
  *v3 = off_1805D7AF0;
  v3[2] = off_1805D76F8;
  v3[19] = 0LL;
  v3[20] = 0LL;
  v3[21] = 0LL;
  v3[22] = 0LL;
  v3[23] = 0LL;
  v3[24] = 0LL;
  return v3;
}
