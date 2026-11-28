/*
 * XREFs of sub_1804CC500 @ 0x1804CC500
 * Callers:
 *     sub_18015E8E0 @ 0x18015E8E0 (sub_18015E8E0.c)
 *     sub_1804CDDF0 @ 0x1804CDDF0 (sub_1804CDDF0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804CC348 @ 0x1804CC348 (sub_1804CC348.c)
 */

LPVOID __fastcall sub_1804CC500(LPVOID lpMem, char a2)
{
  sub_1804CC348((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
