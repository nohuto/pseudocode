/*
 * XREFs of sub_180350290 @ 0x180350290
 * Callers:
 *     sub_180159280 @ 0x180159280 (sub_180159280.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18034FFF4 @ 0x18034FFF4 (sub_18034FFF4.c)
 */

LPVOID __fastcall sub_180350290(LPVOID lpMem, char a2)
{
  sub_18034FFF4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
