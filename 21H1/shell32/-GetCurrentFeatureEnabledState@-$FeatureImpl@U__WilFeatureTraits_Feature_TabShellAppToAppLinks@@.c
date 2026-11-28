/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x6998442F
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699842DE (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x69984E37 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?IsEnabled@?$RequiredFeatures@V?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wil@@SG_NXZ @ 0x69A38070 (-IsEnabled@-$RequiredFeatures@V-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@@details@wi.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  enum FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  int v3; // ebx
  unsigned int v4; // edx
  unsigned int *result; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  enum FEATURE_CHANGE_TIME v7; // [esp+4h] [ebp-Ch]
  int *v8; // [esp+8h] [ebp-8h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(a2, v6, v7, v8);
  v3 = 0;
  *a1 = 0;
  a1[1] = 0;
  v4 = (32 * (FeatureEnabledState & 3)) | ((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) | *a1 & 0xFFFFFC8F | ((FeatureEnabledState & 0x80) != 0 ? 0x100 : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    v4 |= 16 * ((FeatureEnabledState & 0xFFFFFF3F) == 2);
  *a1 = v4;
  if ( (v4 & 0x10) != 0
    && (unsigned __int8)wil::details::RequiredFeatures<wil::Feature<__WilFeatureTraits_Feature_TabShell>>::IsEnabled() )
  {
    v3 = 8;
  }
  result = a1;
  *a1 = v3 | *a1 & 0xFFFFFFF7;
  return result;
}
