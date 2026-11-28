/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QAE_NXZ @ 0x6999949B
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0 (-OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6999905A (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69999396 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ControlPanelTelemetry@@@details@wil@@QAEX.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::GetCachedFeatureEnabledState(this, &v5);
  v2 = (v5 & 8) != 0;
  LOBYTE(v6) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ControlPanelTelemetry>::ReportUsage(this, v2, v3, v3);
  return v2;
}
