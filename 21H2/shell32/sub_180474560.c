/*
 * XREFs of sub_180474560 @ 0x180474560
 * Callers:
 *     sub_18001DB20 @ 0x18001DB20 (sub_18001DB20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180474320 @ 0x180474320 (sub_180474320.c)
 */

LPVOID __fastcall sub_180474560(LPVOID lpMem, char a2)
{
  sub_180474320((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
