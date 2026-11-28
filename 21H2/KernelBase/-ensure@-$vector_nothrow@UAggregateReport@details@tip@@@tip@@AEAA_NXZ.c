/*
 * XREFs of ?ensure@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ @ 0x1800B0E54
 * Callers:
 *     ??$insert_impl@UAggregateReport@details@tip@@@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NPEAUAggregateReport@details@1@$$QEAU231@@Z @ 0x1800A4078 (--$insert_impl@UAggregateReport@details@tip@@@-$vector_nothrow@UAggregateReport@details@tip@@@ti.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A6108 (-ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV-$vector_nothrow@UAggregateRepor.c)
 * Callees:
 *     <none>
 */

char __fastcall tip::vector_nothrow<tip::details::AggregateReport>::ensure(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) < v1 )
    return 1;
  v2 = 2 * v1;
  if ( !v1 )
    v2 = 10LL;
  return tip::vector_nothrow<tip::details::AggregateReport>::reserve(a1, v2);
}
