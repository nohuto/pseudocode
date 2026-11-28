/*
 * XREFs of sub_1801E785C @ 0x1801E785C
 * Callers:
 *     sub_1801E7768 @ 0x1801E7768 (sub_1801E7768.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_1801E785C(DirectUI::Element *a1)
{
  sub_180070E9C(a1);
  *((_QWORD *)a1 + 33) = 0LL;
  *((_QWORD *)a1 + 34) = 0LL;
  *(_QWORD *)a1 = &off_1805D5CE8;
  *((_QWORD *)a1 + 25) = off_1805D5CD0;
  *((_QWORD *)a1 + 26) = off_1805D5E88;
  *((_QWORD *)a1 + 28) = off_1805D5E50;
  *((_QWORD *)a1 + 29) = off_1805D5C68;
  *((_QWORD *)a1 + 30) = off_1805D5C48;
  *((_QWORD *)a1 + 31) = off_1805D5CA0;
  return a1;
}
