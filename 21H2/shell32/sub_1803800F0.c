/*
 * XREFs of sub_1803800F0 @ 0x1803800F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180380008 @ 0x180380008 (sub_180380008.c)
 */

LPVOID __fastcall sub_1803800F0(LPVOID lpMem, char a2)
{
  sub_180380008((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
