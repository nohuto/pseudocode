/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69994C46
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69994B83 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSe.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x69984E37 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysLaunchExplorerInSeparateProcess>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  int FeatureEnabledState; // eax
  unsigned int v3; // edx
  unsigned int *result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  enum FEATURE_CHANGE_TIME v6; // [esp+4h] [ebp-4h]
  int *savedregs; // [esp+8h] [ebp+0h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(1, 18780676, a2, v5, v6, savedregs);
  *a1 = 0;
  a1[1] = 0;
  v3 = (32 * (FeatureEnabledState & 3)) | ((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) | *a1 & 0xFFFFFC8F | ((FeatureEnabledState & 0x80) != 0 ? 0x100 : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    v3 |= 16 * ((FeatureEnabledState & 0xFFFFFF3F) == 2);
  result = a1;
  *a1 = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 >> 1)) & 8;
  return result;
}
