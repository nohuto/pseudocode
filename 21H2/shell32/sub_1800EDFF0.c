/*
 * XREFs of sub_1800EDFF0 @ 0x1800EDFF0
 * Callers:
 *     sub_1800EDF30 @ 0x1800EDF30 (sub_1800EDF30.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_1800EDFF0(DirectUI::Element *a1)
{
  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805B8B38;
  *((_QWORD *)a1 + 25) = off_1805B6E50;
  *((_QWORD *)a1 + 26) = off_1805B8B10;
  *((_QWORD *)a1 + 28) = off_1805B8AE0;
  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  *((_QWORD *)a1 + 33) = 0LL;
  return a1;
}
