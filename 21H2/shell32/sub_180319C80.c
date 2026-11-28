/*
 * XREFs of sub_180319C80 @ 0x180319C80
 * Callers:
 *     sub_18031B910 @ 0x18031B910 (sub_18031B910.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180319A54 @ 0x180319A54 (sub_180319A54.c)
 */

LPVOID __fastcall sub_180319C80(LPVOID lpMem, char a2)
{
  sub_180319A54((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
