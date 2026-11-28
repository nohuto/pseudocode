/*
 * XREFs of sub_180444F30 @ 0x180444F30
 * Callers:
 *     sub_180444F90 @ 0x180444F90 (sub_180444F90.c)
 *     sub_180444FD0 @ 0x180444FD0 (sub_180444FD0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180444F30(DirectUI::Element *a1)
{
  *(_QWORD *)a1 = &off_1805EA850;
  *((_QWORD *)a1 + 25) = off_1805EA5C8;
  *((_QWORD *)a1 + 26) = off_1805EA5A0;
  *((_QWORD *)a1 + 28) = off_1805EA600;
  *((_QWORD *)a1 + 29) = off_1805EA830;
  *((_QWORD *)a1 + 30) = off_1805EA638;
  sub_1800F0414(a1);
}
