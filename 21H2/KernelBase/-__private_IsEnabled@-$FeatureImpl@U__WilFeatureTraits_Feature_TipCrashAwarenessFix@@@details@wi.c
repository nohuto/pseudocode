/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@details@wil@@QEAA_NXZ @ 0x1800B06DC
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800A880C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AD828 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwarenessFix@@@details@wil@@QEAAX.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwarenessFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwarenessFix>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwarenessFix>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
