/*
 * XREFs of sub_1801091D0 @ 0x1801091D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_1801091D0(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805C52E0;
  *((_QWORD *)lpMem + 25) = off_1805C52C8;
  *((_QWORD *)lpMem + 26) = off_1805C52A0;
  *((_QWORD *)lpMem + 28) = off_1805C5278;
  *((_QWORD *)lpMem + 29) = off_1805C5240;
  *((_QWORD *)lpMem + 30) = off_1805C5220;
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
