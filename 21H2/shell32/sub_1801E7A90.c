/*
 * XREFs of sub_1801E7A90 @ 0x1801E7A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_1801E7A90(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B6CC0;
  *((_QWORD *)lpMem + 25) = off_1805B27B8;
  *((_QWORD *)lpMem + 26) = off_1805B2790;
  *((_QWORD *)lpMem + 28) = off_1805B6C90;
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
