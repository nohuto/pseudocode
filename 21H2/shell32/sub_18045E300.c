/*
 * XREFs of sub_18045E300 @ 0x18045E300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046728 @ 0x180046728 (sub_180046728.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_18045E300(LPVOID lpMem, char a2)
{
  sub_180046728((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
