/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAA_NXZ @ 0x1801D4C1C
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1801CC8A4 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801D16C0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1801D2BD8 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801D3740 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801CC5A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D0528 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_1755030841@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_1755030841>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1755030841>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1755030841>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
