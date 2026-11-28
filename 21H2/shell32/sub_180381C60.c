/*
 * XREFs of sub_180381C60 @ 0x180381C60
 * Callers:
 *     sub_180159E30 @ 0x180159E30 (sub_180159E30.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180381AC8 @ 0x180381AC8 (sub_180381AC8.c)
 */

LPVOID __fastcall sub_180381C60(LPVOID lpMem, char a2)
{
  sub_180381AC8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
