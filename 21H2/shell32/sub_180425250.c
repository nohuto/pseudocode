/*
 * XREFs of sub_180425250 @ 0x180425250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180424F9C @ 0x180424F9C (sub_180424F9C.c)
 */

LPVOID __fastcall sub_180425250(LPVOID lpMem, char a2)
{
  sub_180424F9C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
