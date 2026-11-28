/*
 * XREFs of sub_1805859B4 @ 0x1805859B4
 * Callers:
 *     sub_1800B93D8 @ 0x1800B93D8 (sub_1800B93D8.c)
 * Callees:
 *     sub_180585434 @ 0x180585434 (sub_180585434.c)
 *     sub_180585748 @ 0x180585748 (sub_180585748.c)
 */

__int64 __fastcall sub_1805859B4(const WCHAR *a1, char a2, void *a3)
{
  __int64 result; // rax

  if ( !a1 || !*a1 )
    return 2147500037LL;
  if ( (a2 & 0x20) == 0 )
    return sub_180585748(a1, a2, a3);
  result = sub_180585434(a1, a2);
  if ( (int)result < 0 )
    return sub_180585748(a1, a2, a3);
  return result;
}
