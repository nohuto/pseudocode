/*
 * XREFs of sub_180324B60 @ 0x180324B60
 * Callers:
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180324750 @ 0x180324750 (sub_180324750.c)
 */

LPVOID __fastcall sub_180324B60(LPVOID lpMem, char a2)
{
  sub_180324750((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
