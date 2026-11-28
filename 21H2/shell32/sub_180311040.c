/*
 * XREFs of sub_180311040 @ 0x180311040
 * Callers:
 *     sub_180158050 @ 0x180158050 (sub_180158050.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180310CEC @ 0x180310CEC (sub_180310CEC.c)
 */

LPVOID __fastcall sub_180311040(LPVOID lpMem, char a2)
{
  sub_180310CEC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
