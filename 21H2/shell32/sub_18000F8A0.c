/*
 * XREFs of sub_18000F8A0 @ 0x18000F8A0
 * Callers:
 *     sub_18000F860 @ 0x18000F860 (sub_18000F860.c)
 * Callees:
 *     sub_18000F8DC @ 0x18000F8DC (sub_18000F8DC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18000F8A0(LPVOID lpMem, char a2)
{
  sub_18000F8DC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
