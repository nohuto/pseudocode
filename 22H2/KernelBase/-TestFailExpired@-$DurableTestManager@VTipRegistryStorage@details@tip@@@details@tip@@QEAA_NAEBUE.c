/*
 * XREFs of ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADA84
 * Callers:
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x1800ADA40 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 * Callees:
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800983CC (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     ??$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@4@@Z @ 0x180098780 (--$FindExpiredTestsInMap@UStoredTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@0.c)
 *     ??$FindExpiredTestsInVector@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x180098880 (--$FindExpiredTestsInVector@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestConte.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B3438 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestFailExpired(
        __int64 a1,
        __int64 a2)
{
  PRTL_SRWLOCK v2; // rbx
  char v4; // al
  char v5; // di
  void *v6; // rdx
  PVOID P[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = tip::details::g_ptestsMachine;
  v9 = 0LL;
  *(_OWORD *)P = 0LL;
  RtlAcquireSRWLockExclusive(tip::details::g_ptestsMachine);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    v4 = tip::details::FindExpiredTestsInVector<tip::details::ProcessTestData>(a2, (__int64 **)&v2[3], (__int64)P);
  else
    v4 = tip::details::FindExpiredTestsInMap<tip::details::StoredTestData>(a2, (__int64 **)&v2[1], (__int64)P);
  v5 = v4;
  if ( v2 )
    ReleaseSRWLockExclusive_0(v2);
  tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(
    (int)v2,
    16404,
    (__int64)P);
  if ( P[0] )
    tip::details_abi::RtlFreeFastFailOnErr(P[0], v6);
  return v5;
}
