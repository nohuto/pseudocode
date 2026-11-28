/*
 * XREFs of sub_180070DE8 @ 0x180070DE8
 * Callers:
 *     sub_180070D50 @ 0x180070D50 (sub_180070D50.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

_QWORD *__fastcall sub_180070DE8(_QWORD *a1)
{
  sub_180070E9C(a1);
  *a1 = &off_1805BBCF0;
  a1[25] = off_1805BBCD8;
  a1[26] = off_1805BBCB0;
  a1[28] = off_1805BBC78;
  a1[29] = off_1805BBC40;
  return a1;
}
