/*
 * XREFs of sub_1802F1D40 @ 0x1802F1D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F14D0 @ 0x1802F14D0 (sub_1802F14D0.c)
 */

__int64 __fastcall sub_1802F1D40(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 164) >= (unsigned int)(*(_DWORD *)(a1 + 160) - 1) )
    return 2147745794LL;
  sub_1802F14D0(a1);
  ++*(_DWORD *)(a1 + 164);
  return sub_1802F2914(a1);
}
