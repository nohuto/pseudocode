/*
 * XREFs of sub_1803D4C64 @ 0x1803D4C64
 * Callers:
 *     sub_1803D4BEC @ 0x1803D4BEC (sub_1803D4BEC.c)
 *     sub_1803D4CB8 @ 0x1803D4CB8 (sub_1803D4CB8.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_1803D4C64(unsigned __int16 *a1, _DWORD *a2)
{
  if ( a1 && *a1 >= 0x12u )
  {
    if ( *(_DWORD *)(a1 + 3) != 602722783 || *a1 < (unsigned __int64)a1[5] + 18 )
      return 0LL;
  }
  else
  {
    a1 = 0LL;
  }
  if ( !a1 || !a1[5] )
    return 0LL;
  *a2 = a1[5];
  return a1 + 9;
}
