/*
 * XREFs of sub_18010D688 @ 0x18010D688
 * Callers:
 *     sub_18010D5A8 @ 0x18010D5A8 (sub_18010D5A8.c)
 * Callees:
 *     sub_180070E48 @ 0x180070E48 (sub_180070E48.c)
 */

_QWORD *__fastcall sub_18010D688(_QWORD *a1)
{
  sub_180070E48(a1);
  *a1 = &off_1805C6920;
  a1[25] = off_1805C6908;
  a1[26] = off_1805C68E0;
  a1[28] = off_1805C68B0;
  a1[29] = off_1805C6878;
  a1[30] = off_1805C6858;
  return a1;
}
