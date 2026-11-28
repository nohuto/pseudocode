/*
 * XREFs of sub_1804313F0 @ 0x1804313F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180431174 @ 0x180431174 (sub_180431174.c)
 */

LPVOID __fastcall sub_1804313F0(LPVOID lpMem, char a2)
{
  sub_180431174((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
