/*
 * XREFs of sub_18014AAD0 @ 0x18014AAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18014A8A0 @ 0x18014A8A0 (sub_18014A8A0.c)
 */

LPVOID __fastcall sub_18014AAD0(LPVOID lpMem, char a2)
{
  sub_18014A8A0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
