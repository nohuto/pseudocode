/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance@@@details@wil@@QEAA_NXZ @ 0x1800C37AC
 * Callers:
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180072368 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C3594 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C3718 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
