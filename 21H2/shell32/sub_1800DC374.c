/*
 * XREFs of sub_1800DC374 @ 0x1800DC374
 * Callers:
 *     sub_1800DC294 @ 0x1800DC294 (sub_1800DC294.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_1800DC374(DirectUI::Element *a1)
{
  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805C52E0;
  *((_QWORD *)a1 + 25) = off_1805C52C8;
  *((_QWORD *)a1 + 26) = off_1805C52A0;
  *((_QWORD *)a1 + 28) = off_1805C5278;
  *((_QWORD *)a1 + 29) = off_1805C5240;
  *((_QWORD *)a1 + 30) = off_1805C5220;
  return a1;
}
