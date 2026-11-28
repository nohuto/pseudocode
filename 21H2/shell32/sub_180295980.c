/*
 * XREFs of sub_180295980 @ 0x180295980
 * Callers:
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     sub_180292734 @ 0x180292734 (sub_180292734.c)
 *     sub_1802950F0 @ 0x1802950F0 (sub_1802950F0.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_180295980(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x1Eu && *(_DWORD *)(a1 + 3) == -2068731268 && *a1 >= (unsigned __int64)a1[5] + 30 )
    return a1;
  else
    return 0LL;
}
