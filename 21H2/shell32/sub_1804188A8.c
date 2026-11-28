/*
 * XREFs of sub_1804188A8 @ 0x1804188A8
 * Callers:
 *     sub_18041877C @ 0x18041877C (sub_18041877C.c)
 * Callees:
 *     sub_18041882C @ 0x18041882C (sub_18041882C.c)
 */

_QWORD *__fastcall sub_1804188A8(_QWORD *a1)
{
  sub_18041882C((__int64)a1);
  *a1 = &off_1805E83D8;
  a1[18] = 0LL;
  a1[1] = off_1805E83F8;
  a1[2] = off_1805E8450;
  a1[3] = off_1805E8478;
  a1[4] = off_1805E84A0;
  return a1;
}
