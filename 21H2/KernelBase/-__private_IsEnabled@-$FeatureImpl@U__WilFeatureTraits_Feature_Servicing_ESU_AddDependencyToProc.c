/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPackageGraph_Update@@@details@wil@@QEAA_NXZ @ 0x1800974F0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPackageGraph_Update@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180096C0C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ESU_AddDepende.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPackageGraph_Update@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009729C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPacka.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPackageGraph_Update>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPackageGraph_Update>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ESU_AddDependencyToProcessPackageGraph_Update>::ReportUsage(
    a1,
    v5 & 1,
    v3);
  return v2;
}
