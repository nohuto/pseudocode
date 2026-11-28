/*
 * XREFs of sub_180009120 @ 0x180009120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000915C @ 0x18000915C (sub_18000915C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180009120(LPVOID lpMem, char a2)
{
  sub_18000915C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
