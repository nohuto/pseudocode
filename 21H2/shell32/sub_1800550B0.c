/*
 * XREFs of sub_1800550B0 @ 0x1800550B0
 * Callers:
 *     sub_180055050 @ 0x180055050 (sub_180055050.c)
 *     sub_18058A7E4 @ 0x18058A7E4 (sub_18058A7E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800550B0(unsigned __int64 a1, unsigned __int64 a2, __int64 *a3)
{
  __int64 v3; // r9

  if ( a1 < a2 )
    v3 = -1LL;
  else
    v3 = a1 - a2;
  *a3 = v3;
  return a1 < a2 ? 0x80070216 : 0;
}
