/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QEAA_NXZ @ 0x18013112C
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180435280 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805805A0 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805819A8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180130BB8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180130F48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QEAA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::ReportUsage(a1, v4 & 1);
  return v2;
}
