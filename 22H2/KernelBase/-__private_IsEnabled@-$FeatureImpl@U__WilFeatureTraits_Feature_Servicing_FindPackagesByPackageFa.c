/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR@@@details@wil@@QEAA_NXZ @ 0x180097B24
 * Callers:
 *     FindPackagesByPackageFamily @ 0x18000C280 (FindPackagesByPackageFamily.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800974D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesBy.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009762C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFrom.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FindPackagesByPackageFamilyFromSR>::ReportUsage(
    a1,
    v5 & 1,
    v3);
  return v2;
}
