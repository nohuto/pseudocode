/*
 * XREFs of sub_180535158 @ 0x180535158
 * Callers:
 *     sub_18015F930 @ 0x18015F930 (sub_18015F930.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180534F74 @ 0x180534F74 (sub_180534F74.c)
 */

LPVOID __fastcall sub_180535158(LPVOID lpMem, char a2)
{
  sub_180534F74((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
