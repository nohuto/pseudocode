/*
 * XREFs of sub_180444F90 @ 0x180444F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180444F30 @ 0x180444F30 (sub_180444F30.c)
 */

DirectUI::Element *__fastcall sub_180444F90(DirectUI::Element *lpMem, char a2)
{
  sub_180444F30(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
