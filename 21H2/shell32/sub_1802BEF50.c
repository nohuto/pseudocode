/*
 * XREFs of sub_1802BEF50 @ 0x1802BEF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BECCC @ 0x1802BECCC (sub_1802BECCC.c)
 */

LPVOID __fastcall sub_1802BEF50(LPVOID lpMem, char a2)
{
  sub_1802BECCC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
