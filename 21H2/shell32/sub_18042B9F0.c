/*
 * XREFs of sub_18042B9F0 @ 0x18042B9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_18042B9F0(DirectUI::Element *lpMem, char a2)
{
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
