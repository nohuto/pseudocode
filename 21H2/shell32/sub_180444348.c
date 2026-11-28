/*
 * XREFs of sub_180444348 @ 0x180444348
 * Callers:
 *     sub_1804442A4 @ 0x1804442A4 (sub_1804442A4.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_180444348(DirectUI::Element *a1)
{
  DirectUI::Element *result; // rax

  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805EA278;
  *((_QWORD *)a1 + 25) = off_1805DFFF8;
  *((_QWORD *)a1 + 26) = off_1805DFE20;
  *((_QWORD *)a1 + 28) = off_1805EA3E0;
  result = a1;
  *((_QWORD *)a1 + 29) = 0LL;
  return result;
}
