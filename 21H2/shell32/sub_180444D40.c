/*
 * XREFs of sub_180444D40 @ 0x180444D40
 * Callers:
 *     sub_180444DB0 @ 0x180444DB0 (sub_180444DB0.c)
 *     sub_180444E20 @ 0x180444E20 (sub_180444E20.c)
 *     sub_180444EC0 @ 0x180444EC0 (sub_180444EC0.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 */

DirectUI::Element *__fastcall sub_180444D40(DirectUI::Element *a1)
{
  sub_180070E9C(a1);
  *(_QWORD *)a1 = &off_1805EA850;
  *((_QWORD *)a1 + 25) = off_1805EA5C8;
  *((_QWORD *)a1 + 26) = off_1805EA5A0;
  *((_QWORD *)a1 + 28) = off_1805EA600;
  *((_QWORD *)a1 + 29) = off_1805EA830;
  *((_QWORD *)a1 + 30) = off_1805EA638;
  return a1;
}
