/*
 * XREFs of ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB
 * Callers:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ @ 0x698C141B (-UpdateFadingExpandoStyle@CProperTreeHost@@AAEXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AAEJXZ @ 0x698C15A9 (-_SetPositioningValues@CProperTreeHost@@AAEJXZ.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x699168EA (_SHRegGetUSDWORDW@12.c)
 *     ?GetMonitorConfig@TabletModeHelpers@@YGJPAHPA_N@Z @ 0x699A4398 (-GetMonitorConfig@TabletModeHelpers@@YGJPAHPA_N@Z.c)
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ @ 0x699A44E4 (-HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QAE_NXZ @ 0x699A4663 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 */

bool TabletModeHelpers::ShouldApplyTouchImprovement()
{
  char v0; // bl
  void *v1; // ecx
  UINT32 v3; // [esp+4h] [ebp-8h] BYREF
  char v4; // [esp+Bh] [ebp-1h] BYREF

  v0 = 0;
  if ( !GetSystemMetrics(8195)
    && !GetSystemMetrics(8196)
    && TabletModeHelpers::GetMonitorConfig(&v3, &v4) >= 0
    && v3 == 1
    && v4
    && TabletModeHelpers::HasConvertibleSlateModeChanged(v1)
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl) )
  {
    return SHRegGetUSDWORDW(
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"FileExplorerInTouchImprovement",
             1) == 1;
  }
  return v0;
}
