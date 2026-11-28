/*
 * XREFs of sub_180319CC0 @ 0x180319CC0
 * Callers:
 *     sub_1801584F0 @ 0x1801584F0 (sub_1801584F0.c)
 *     sub_18031B940 @ 0x18031B940 (sub_18031B940.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180319AB4 @ 0x180319AB4 (sub_180319AB4.c)
 */

LPVOID __fastcall sub_180319CC0(LPVOID lpMem, char a2)
{
  sub_180319AB4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
