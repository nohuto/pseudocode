/*
 * XREFs of sub_180474420 @ 0x180474420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047419C @ 0x18047419C (sub_18047419C.c)
 */

LPVOID __fastcall sub_180474420(LPVOID lpMem, char a2)
{
  sub_18047419C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
