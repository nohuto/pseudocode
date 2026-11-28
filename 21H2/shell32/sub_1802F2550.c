/*
 * XREFs of sub_1802F2550 @ 0x1802F2550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F14D0 @ 0x1802F14D0 (sub_1802F14D0.c)
 *     sub_1802F2914 @ 0x1802F2914 (sub_1802F2914.c)
 */

__int64 __fastcall sub_1802F2550(__int64 a1, unsigned int a2)
{
  if ( a2 >= *(_DWORD *)(a1 + 160) )
    return 2147745794LL;
  if ( *(_DWORD *)(a1 + 164) != a2 )
    sub_1802F14D0(a1);
  *(_DWORD *)(a1 + 164) = a2;
  return sub_1802F2914(a1);
}
