/*
 * XREFs of sub_1803FED50 @ 0x1803FED50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE378 @ 0x1803FE378 (sub_1803FE378.c)
 */

LPVOID __fastcall sub_1803FED50(LPVOID lpMem, char a2)
{
  sub_1803FE378((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
