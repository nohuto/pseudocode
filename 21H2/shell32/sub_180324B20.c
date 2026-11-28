/*
 * XREFs of sub_180324B20 @ 0x180324B20
 * Callers:
 *     sub_180158870 @ 0x180158870 (sub_180158870.c)
 *     sub_18032BEB0 @ 0x18032BEB0 (sub_18032BEB0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 */

LPVOID __fastcall sub_180324B20(LPVOID lpMem, char a2)
{
  sub_180324504((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
