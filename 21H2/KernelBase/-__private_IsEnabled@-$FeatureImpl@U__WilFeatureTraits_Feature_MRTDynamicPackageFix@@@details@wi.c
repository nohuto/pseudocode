/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NXZ @ 0x180097478
 * Callers:
 *     GetCurrentPackageInfo @ 0x180010410 (GetCurrentPackageInfo.c)
 *     GetCurrentPackageInfo3 @ 0x1800104A0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageInfo2 @ 0x18007F1F0 (GetCurrentPackageInfo2.c)
 *     _lambda_c4597b04544215135c0b06c9f79377aa_::operator() @ 0x180096824 (_lambda_c4597b04544215135c0b06c9f79377aa_--operator().c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180096A7C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180097178 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAAX.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
