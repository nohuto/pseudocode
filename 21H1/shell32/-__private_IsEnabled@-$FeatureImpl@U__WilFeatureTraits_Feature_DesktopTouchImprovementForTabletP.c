/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QAE_NXZ @ 0x699A4663
 * Callers:
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB (-ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699A40A6 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementF.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A4516 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@.c)
 */

unsigned __int8 __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(
        volatile signed __int32 *this)
{
  unsigned __int8 v2; // bl
  int v3; // ecx
  signed __int32 v5; // [esp+8h] [ebp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetCachedFeatureEnabledState(
    this,
    &v5);
  v2 = (v5 & 8) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::ReportUsage(
    this,
    v2,
    v3,
    v3);
  return v2;
}
