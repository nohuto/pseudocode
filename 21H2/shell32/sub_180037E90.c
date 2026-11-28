/*
 * XREFs of sub_180037E90 @ 0x180037E90
 * Callers:
 *     sub_180035B64 @ 0x180035B64 (sub_180035B64.c)
 * Callees:
 *     sub_1800D1274 @ 0x1800D1274 (sub_1800D1274.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180037E90(LPVOID lpMem, char a2)
{
  sub_1800D1274();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
