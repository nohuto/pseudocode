/*
 * XREFs of ?reserve@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z @ 0x1800B1D34
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800ABD9C (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B0558 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0618 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 */

unsigned __int64 __fastcall std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
  if ( a2 > result )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength((const char *)a1);
    return (unsigned __int64)std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Reallocate_exactly(
                               a1,
                               a2);
  }
  return result;
}
