/*
 * XREFs of sub_1802CCA00 @ 0x1802CCA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802CC92C @ 0x1802CC92C (sub_1802CC92C.c)
 */

LPVOID __fastcall sub_1802CCA00(LPVOID lpMem, char a2)
{
  sub_1802CC92C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
