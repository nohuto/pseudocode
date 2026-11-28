/*
 * XREFs of sub_180107DB0 @ 0x180107DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107DEC @ 0x180107DEC (sub_180107DEC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180107DB0(LPVOID lpMem, char a2)
{
  sub_180107DEC();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
