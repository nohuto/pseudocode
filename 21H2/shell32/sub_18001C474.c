/*
 * XREFs of sub_18001C474 @ 0x18001C474
 * Callers:
 *     sub_18001C390 @ 0x18001C390 (sub_18001C390.c)
 * Callees:
 *     sub_180070E48 @ 0x180070E48 (sub_180070E48.c)
 */

_QWORD *__fastcall sub_18001C474(_QWORD *a1)
{
  sub_180070E48();
  *a1 = &off_1805B1FA8;
  a1[25] = off_1805B1F90;
  a1[26] = off_1805B1F68;
  a1[28] = off_1805B1F38;
  a1[29] = off_1805B1F00;
  return a1;
}
