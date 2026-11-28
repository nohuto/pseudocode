/*
 * XREFs of sub_18010C010 @ 0x18010C010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_18010C010(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805C5F28;
  *((_QWORD *)lpMem + 25) = off_1805B27B8;
  *((_QWORD *)lpMem + 26) = off_1805B2790;
  *((_QWORD *)lpMem + 28) = off_1805C5EF8;
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
