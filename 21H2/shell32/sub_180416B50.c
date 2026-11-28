/*
 * XREFs of sub_180416B50 @ 0x180416B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180416A74 @ 0x180416A74 (sub_180416A74.c)
 */

LPVOID __fastcall sub_180416B50(LPVOID lpMem, char a2)
{
  sub_180416A74((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
