/*
 * XREFs of sub_18000EDC0 @ 0x18000EDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EDFC @ 0x18000EDFC (sub_18000EDFC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18000EDC0(LPVOID lpMem, char a2)
{
  sub_18000EDFC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
