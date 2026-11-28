/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4
 * Callers:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A4C98 (--0-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA@PEAUTestRecoveryCont.c)
 *     ??0ProcessTestManager@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800A508C (--0ProcessTestManager@details@tip@@QEAA@PEAUTestRecoveryContext@12@@Z.c)
 *     ??0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800A52E4 (--0TestReportingCache@details@tip@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800AB7EC (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800AB924 (-ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD58C (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD814 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 *     ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD960 (-TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestP.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADA84 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADB28 (-TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800ADBCC (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADC60 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADF4C (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AE600 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AED34 (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800A841C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@deta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AD310 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAAX_NW.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
