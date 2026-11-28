/*
 * XREFs of sub_180106E00 @ 0x180106E00
 * Callers:
 *     sub_180155C20 @ 0x180155C20 (sub_180155C20.c)
 * Callees:
 *     sub_180106E3C @ 0x180106E3C (sub_180106E3C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180106E00(LPVOID lpMem, char a2)
{
  sub_180106E3C();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
