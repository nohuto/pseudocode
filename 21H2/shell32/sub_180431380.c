/*
 * XREFs of sub_180431380 @ 0x180431380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_180431380(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805B2968;
  *((_QWORD *)lpMem + 25) = off_1805B27B8;
  *((_QWORD *)lpMem + 26) = off_1805B2790;
  *((_QWORD *)lpMem + 28) = off_1805B2938;
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
