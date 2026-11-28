/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MissionControlAggregator@@@details@wil@@QEAA_NXZ @ 0x1801B80C0
 * Callers:
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B6114 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MissionControlAggregator@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801B56E0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MissionControl.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MissionControlAggregator@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801B72C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MissionControlAggregator@@@deta.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MissionControlAggregator>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MissionControlAggregator>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MissionControlAggregator>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
