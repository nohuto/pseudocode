/*
 * XREFs of sub_180389310 @ 0x180389310
 * Callers:
 *     sub_180159EA0 @ 0x180159EA0 (sub_180159EA0.c)
 *     sub_180159EB0 @ 0x180159EB0 (sub_180159EB0.c)
 * Callees:
 *     sub_1800BB9C4 @ 0x1800BB9C4 (sub_1800BB9C4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall sub_180389310(LPVOID lpMem, char a2)
{
  sub_1800BB9C4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
