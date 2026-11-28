/*
 * XREFs of sub_180438070 @ 0x180438070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_180438070(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B7040;
  *((_QWORD *)lpMem + 25) = off_1805AD160;
  *((_QWORD *)lpMem + 26) = off_1805AD138;
  *((_QWORD *)lpMem + 28) = off_1805B7008;
  *((_QWORD *)lpMem + 29) = off_1805B6FD0;
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
