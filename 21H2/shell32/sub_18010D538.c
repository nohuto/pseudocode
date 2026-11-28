/*
 * XREFs of sub_18010D538 @ 0x18010D538
 * Callers:
 *     sub_18010D458 @ 0x18010D458 (sub_18010D458.c)
 * Callees:
 *     sub_180070E48 @ 0x180070E48 (sub_180070E48.c)
 */

_QWORD *__fastcall sub_18010D538(_QWORD *a1)
{
  sub_180070E48(a1);
  *a1 = &off_1805C66F0;
  a1[25] = off_1805C66D8;
  a1[26] = off_1805C66B0;
  a1[28] = off_1805C6680;
  a1[29] = off_1805C6648;
  a1[30] = off_1805C6618;
  return a1;
}
