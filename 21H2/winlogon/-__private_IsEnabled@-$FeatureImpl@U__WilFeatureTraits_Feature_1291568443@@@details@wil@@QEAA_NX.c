/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil@@QEAA_NXZ @ 0x14003D664
 * Callers:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14002702C (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003CCB8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14003D0F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_1291568443@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_1291568443>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1291568443>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1291568443>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
