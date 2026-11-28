/*
 * XREFs of sub_1804E2240 @ 0x1804E2240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 */

__int64 __fastcall sub_1804E2240(__int64 a1, void *a2, IUnknown *a3)
{
  int v6; // ebx

  if ( !a3 )
    return 2147942487LL;
  IUnknown_Set((IUnknown **)(a1 + 48), a3);
  if ( a2 )
  {
    v6 = 0;
    if ( !sub_180059218((volatile __int64 *)(a1 + 40), a2) )
      return (unsigned int)-2147024882;
  }
  else
  {
    v6 = sub_18004A644(*(__int64 **)(a1 + 48), 0, (LPITEMIDLIST *)(a1 + 40));
    if ( v6 >= 0 && !ILRemoveLastID(*(LPITEMIDLIST *)(a1 + 40)) )
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
