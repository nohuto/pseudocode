/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1802557DC
 * Callers:
 *     ??$assign@PEAPEAXX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z @ 0x18010C670 (--$assign@PEAPEAXX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAXPEAPEAX0@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180123CDC (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<void *>::_Clear_and_reserve_geometric(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v3 = std::vector<void *>::_Calculate_growth(a1, a2);
  if ( *a1 )
  {
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return std::vector<void *>::_Buy_raw(a1, v3);
}
