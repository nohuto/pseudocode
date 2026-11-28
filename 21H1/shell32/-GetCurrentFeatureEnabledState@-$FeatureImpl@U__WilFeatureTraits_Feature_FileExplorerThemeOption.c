/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x6998621A
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69985F18 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x69984E37 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  int FeatureEnabledState; // eax
  int v3; // edi
  unsigned int v4; // edx
  unsigned int *result; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  enum FEATURE_CHANGE_TIME v7; // [esp+4h] [ebp-Ch]
  int *v8; // [esp+8h] [ebp-8h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0, 17512854, a2, v6, v7, v8);
  v3 = 0;
  *a1 = 0;
  a1[1] = 0;
  v4 = (32 * (FeatureEnabledState & 3)) | ((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) | *a1 & 0xFFFFFC8F | ((FeatureEnabledState & 0x80) != 0 ? 0x100 : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    v4 |= 16 * ((FeatureEnabledState & 0xFFFFFF3F) == 2);
  *a1 = v4;
  if ( (v4 & 0x10) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      1,
      0,
      (FeatureEnabledState & 0x40) != 0 ? 0x200 : 0);
    v4 = *a1;
    v3 = 8;
  }
  result = a1;
  *a1 = v3 | v4 & 0xFFFFFFF7;
  return result;
}
