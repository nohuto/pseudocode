/*
 * XREFs of sub_18037CB30 @ 0x18037CB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18037C958 @ 0x18037C958 (sub_18037C958.c)
 */

LPVOID __fastcall sub_18037CB30(LPVOID lpMem, char a2)
{
  sub_18037C958((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
