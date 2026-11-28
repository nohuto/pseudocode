/*
 * XREFs of sub_18001D1F8 @ 0x18001D1F8
 * Callers:
 *     sub_18001D114 @ 0x18001D114 (sub_18001D114.c)
 * Callees:
 *     sub_180070E48 @ 0x180070E48 (sub_180070E48.c)
 */

_QWORD *__fastcall sub_18001D1F8(_QWORD *a1)
{
  sub_180070E48();
  *a1 = &off_1805B2270;
  a1[25] = off_1805B2258;
  a1[26] = off_1805B2230;
  a1[28] = off_1805B2200;
  a1[29] = off_1805B21C8;
  return a1;
}
