/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QEAA_NXZ @ 0x1800D16B4
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180087FDC (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800D0F40 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D0B90 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementD.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D12EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange@@@de.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementDefaultChange>::ReportUsage(
    a1,
    v5 & 1,
    v3);
  return v2;
}
