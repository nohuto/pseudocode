/*
 * XREFs of sub_1802A0950 @ 0x1802A0950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180039E70 @ 0x180039E70 (sub_180039E70.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_1802A0950(LPVOID lpMem, char a2)
{
  sub_180039E70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
