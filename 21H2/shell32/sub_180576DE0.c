/*
 * XREFs of sub_180576DE0 @ 0x180576DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180576D70 @ 0x180576D70 (sub_180576D70.c)
 */

LPVOID __fastcall sub_180576DE0(LPVOID lpMem, char a2)
{
  sub_180576D70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
