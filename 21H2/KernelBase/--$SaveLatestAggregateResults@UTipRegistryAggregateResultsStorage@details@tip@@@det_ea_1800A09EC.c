/*
 * XREFs of ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A09EC
 * Callers:
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB88C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ADA20 (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800A53F0 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800A5A1C (--1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$vector_nothrow@UAggregateReport@details@tip@@@2@@Z @ 0x1800AA5F0 (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$a_ea_1800AA5F0.c)
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ @ 0x1800B13D0 (-get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV-$vector@UAggregateReport@d.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x1800B2364 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 */

void __fastcall tip::details::SaveLatestAggregateResults<tip::details::TipRegistryAggregateResultsStorage>(__int64 a1)
{
  __int64 reports; // rax
  _BYTE v3[56]; // [rsp+20h] [rbp-38h] BYREF

  tip::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v3);
  reports = tip::details::TipRegistryAggregateResultsStorage::get_reports(v3);
  tip::details::MergeCachedResults(reports, a1);
  tip::details::TipRegistryAggregateResultsStorage::save((tip::details::TipRegistryAggregateResultsStorage *)v3);
  tip::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v3);
}
