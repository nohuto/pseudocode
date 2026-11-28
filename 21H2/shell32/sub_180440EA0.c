/*
 * XREFs of sub_180440EA0 @ 0x180440EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180440DB4 @ 0x180440DB4 (sub_180440DB4.c)
 */

LPVOID __fastcall sub_180440EA0(LPVOID lpMem, char a2)
{
  sub_180440DB4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
