/*
 * XREFs of ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD58C
 * Callers:
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip@@@Z @ 0x180098B38 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeC.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ABE6C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     TestControlReporting @ 0x1800B2930 (TestControlReporting.c)
 * Callees:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x1800A0940 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A098C (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@det_ea_1800A098C.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800A1370 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBUAggregateReportId@details@tip@@UAggregate.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A60A8 (-ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV-$vector_nothrow@UAggregateRepor.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800AB2F8 (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?clear@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ @ 0x1800B06B0 (-clear@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B3438 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::ShutdownTestReporter::SaveCachedResults(tip::details::ShutdownTestReporter *this)
{
  RTL_SRWLOCK *v1; // rcx
  void *v2; // rdx
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  __int64 v4; // [rsp+28h] [rbp-18h]
  __int64 v5; // [rsp+30h] [rbp-10h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
  {
    P = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    if ( tip::details::TestReportingCache::ConsumeReportingData((__int64)v1, (__int64 *)&P) )
    {
      if ( v5 )
        tip::details::SaveLatestAggregateResults<tip::details::TipRegistryAggregateResultsStorage>((__int64)&P);
    }
    tip::vector_nothrow<tip::details::AggregateReport>::clear(&P);
  }
  else
  {
    tip::details::TestReportingCache::Record(v1, (__int64 **)&P);
    if ( v4 )
      tip::details::SaveLatestAggregateResults<tip::details::TipRegistryAggregateResultsStorage>((__int64)&P);
    std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
      (__int64)&P,
      (__int64)&P,
      *((_QWORD *)P + 1));
    tip::details_abi::RtlFreeFastFailOnErr(P, v2);
  }
}
