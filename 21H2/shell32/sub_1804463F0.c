/*
 * XREFs of sub_1804463F0 @ 0x1804463F0
 * Callers:
 *     sub_180446350 @ 0x180446350 (sub_180446350.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_1804463F0(DirectUI::Element *a1)
{
  DirectUI::Element *result; // rax

  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805EAA10;
  *((_QWORD *)a1 + 25) = off_1805EA9F8;
  *((_QWORD *)a1 + 26) = off_1805EABB0;
  *((_QWORD *)a1 + 28) = off_1805EAB78;
  *((_QWORD *)a1 + 29) = off_1805EA9D8;
  result = a1;
  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  return result;
}
