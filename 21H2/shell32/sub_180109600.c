/*
 * XREFs of sub_180109600 @ 0x180109600
 * Callers:
 *     sub_18001F7AC @ 0x18001F7AC (sub_18001F7AC.c)
 *     sub_180230F90 @ 0x180230F90 (sub_180230F90.c)
 *     sub_180297C50 @ 0x180297C50 (sub_180297C50.c)
 *     sub_1802A9270 @ 0x1802A9270 (sub_1802A9270.c)
 *     sub_18032C124 @ 0x18032C124 (sub_18032C124.c)
 *     sub_18036924C @ 0x18036924C (sub_18036924C.c)
 *     sub_180372024 @ 0x180372024 (sub_180372024.c)
 *     sub_18037843C @ 0x18037843C (sub_18037843C.c)
 *     sub_18040A04C @ 0x18040A04C (sub_18040A04C.c)
 *     sub_18041BC84 @ 0x18041BC84 (sub_18041BC84.c)
 *     sub_1804E6178 @ 0x1804E6178 (sub_1804E6178.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 *     sub_180539EB8 @ 0x180539EB8 (sub_180539EB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180109600(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) );
  }
  return sub_18010F894(a1, a2);
}
