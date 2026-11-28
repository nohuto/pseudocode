/*
 * XREFs of sub_180444DB0 @ 0x180444DB0
 * Callers:
 *     sub_180444B60 @ 0x180444B60 (sub_180444B60.c)
 * Callees:
 *     sub_180444D40 @ 0x180444D40 (sub_180444D40.c)
 */

DirectUI::Element *__fastcall sub_180444DB0(DirectUI::Element *a1)
{
  sub_180444D40(a1);
  *(_QWORD *)a1 = &off_1805EA670;
  *((_QWORD *)a1 + 25) = off_1805EA5C8;
  *((_QWORD *)a1 + 26) = off_1805EA5A0;
  *((_QWORD *)a1 + 28) = off_1805EA7F8;
  *((_QWORD *)a1 + 29) = off_1805EA830;
  *((_QWORD *)a1 + 30) = off_1805EA638;
  return a1;
}
