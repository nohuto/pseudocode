/*
 * XREFs of ??0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800A5344
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098C44 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wi.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AFE40 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateRep.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B38A0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

tip::details::TestReportingCache *__fastcall tip::details::TestReportingCache::TestReportingCache(
        tip::details::TestReportingCache *this,
        struct tip::details::TestRecoveryContext *a2)
{
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rdx
  _QWORD *FastFailOnErr; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  v4 = (_QWORD *)((char *)this + 16);
  v4[1] = 0LL;
  *v4 = 0LL;
  std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Alloc_sentinel_and_proxy();
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0x20uLL, v5);
  *FastFailOnErr = FastFailOnErr;
  FastFailOnErr[1] = FastFailOnErr;
  *((_QWORD *)this + 10) = FastFailOnErr;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl)
    && a2 )
  {
    *(_QWORD *)a2 = (char *)this + 32;
  }
  return this;
}
