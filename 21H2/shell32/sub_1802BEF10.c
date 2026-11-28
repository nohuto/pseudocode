/*
 * XREFs of sub_1802BEF10 @ 0x1802BEF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BEC88 @ 0x1802BEC88 (sub_1802BEC88.c)
 */

LPVOID __fastcall sub_1802BEF10(LPVOID lpMem, char a2)
{
  sub_1802BEC88((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
