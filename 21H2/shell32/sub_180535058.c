/*
 * XREFs of sub_180535058 @ 0x180535058
 * Callers:
 *     sub_18015F910 @ 0x18015F910 (sub_18015F910.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180534D38 @ 0x180534D38 (sub_180534D38.c)
 */

LPVOID __fastcall sub_180535058(LPVOID lpMem, char a2)
{
  sub_180534D38((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
