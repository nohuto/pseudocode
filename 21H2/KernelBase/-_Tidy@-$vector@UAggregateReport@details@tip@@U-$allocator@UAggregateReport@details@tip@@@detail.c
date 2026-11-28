/*
 * XREFs of ?_Tidy@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXXZ @ 0x18008ED10
 * Callers:
 *     ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800A5A1C (--1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B08F4 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 *     ??__Fempty@?1??get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ@YAXXZ @ 0x1800B9F40 (--__Fempty@-1--get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV-$vector@UAgg.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy(
        __int64 a1,
        void *a2)
{
  void *v3; // rcx

  v3 = *(void **)a1;
  if ( v3 )
  {
    tip::details_abi::RtlFreeFastFailOnErr(v3, a2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
