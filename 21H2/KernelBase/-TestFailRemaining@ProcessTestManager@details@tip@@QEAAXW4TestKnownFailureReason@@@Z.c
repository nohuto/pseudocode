/*
 * XREFs of ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800AE05C
 * Callers:
 *     ??1ProcessTestManager@details@tip@@QEAA@XZ @ 0x1800A5868 (--1ProcessTestManager@details@tip@@QEAA@XZ.c)
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x1800AB1F0 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 * Callees:
 *     ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009855C (--$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV-$.c)
 *     ??$FindAllRunningTestsInMap@UProcessTestData@details@tip@@@details@tip@@YAXAEBV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@3@@Z @ 0x18009869C (--$FindAllRunningTestsInMap@UProcessTestData@details@tip@@@details@tip@@YAXAEBV-$map@IU-$TestCas.c)
 *     ??$FindAllRunningTestsInVector@UProcessTestData@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180098758 (--$FindAllRunningTestsInVector@UProcessTestData@details@tip@@@details@tip@@YAXAEBV-$vector_nothr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall tip::details::ProcessTestManager::TestFailRemaining(__int64 a1, __int16 a2)
{
  void *v4; // rdx
  PVOID P[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    tip::details::FindAllRunningTestsInVector<tip::details::ProcessTestData>((__int64 **)(a1 + 24), (__int64)P);
  else
    tip::details::FindAllRunningTestsInMap<tip::details::ProcessTestData>((__int64 **)(a1 + 8), (__int64)P);
  if ( a1 )
    ReleaseSRWLockExclusive_0((PSRWLOCK)a1);
  tip::details::FailTests<tip::details::ProcessTestManager>(a1, a2, (unsigned int **)P);
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v4);
}
