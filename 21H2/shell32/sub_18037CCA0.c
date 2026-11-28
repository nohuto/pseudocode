/*
 * XREFs of sub_18037CCA0 @ 0x18037CCA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18037CA34 @ 0x18037CA34 (sub_18037CA34.c)
 */

LPVOID __fastcall sub_18037CCA0(LPVOID lpMem, char a2)
{
  sub_18037CA34((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
