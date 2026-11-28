/*
 * XREFs of sub_18001E6EC @ 0x18001E6EC
 * Callers:
 *     sub_18001E608 @ 0x18001E608 (sub_18001E608.c)
 * Callees:
 *     sub_180070E48 @ 0x180070E48 (sub_180070E48.c)
 */

_QWORD *__fastcall sub_18001E6EC(_QWORD *a1)
{
  sub_180070E48(a1);
  *a1 = &off_1805B2E00;
  a1[25] = off_1805B1F90;
  a1[26] = off_1805B1F68;
  a1[28] = off_1805B2DD0;
  a1[29] = off_1805B2D98;
  return a1;
}
