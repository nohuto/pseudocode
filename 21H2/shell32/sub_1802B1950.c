/*
 * XREFs of sub_1802B1950 @ 0x1802B1950
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D8A8 @ 0x18001D8A8 (sub_18001D8A8.c)
 *     sub_1802B3F50 @ 0x1802B3F50 (sub_1802B3F50.c)
 */

__int64 __fastcall sub_1802B1950(__int64 a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  __int64 v7; // rcx

  if ( sub_18001D8A8(a3) )
    return 2147942487LL;
  else
    return sub_1802B3F50(v7, a3, a4, a2);
}
