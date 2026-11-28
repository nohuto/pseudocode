/*
 * XREFs of ??0?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@@Z @ 0x1800A4DB0
 * Callers:
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B0428 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0188 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B0660 (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 */

_QWORD *__fastcall std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v4; // rax

  v2 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
    v4 = (_QWORD *)tip::details_abi::allocator<tip::details::AggregateReport>::allocate(a1, a2);
    *a1 = v4;
    for ( a1[2] = &v4[3 * v2]; v2; --v2 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4 += 3;
    }
    a1[1] = v4;
  }
  return a1;
}
