/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x1012CD18
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012CC5C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliability_DisableL.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x1012BE87 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  int FeatureEnabledState; // eax
  unsigned int v3; // esi
  unsigned int v4; // esi
  unsigned int *result; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  enum FEATURE_CHANGE_TIME v7; // [esp+4h] [ebp-8h]
  int *v8; // [esp+8h] [ebp-4h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0, 8630760, a2, v6, v7, v8);
  *a1 = 0;
  a1[1] = 0;
  v3 = (((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) | *a1 & 0xFFFFFCFF | ((FeatureEnabledState & 0x80) != 0
                                                                            ? 0x100
                                                                            : 0)) ^ ((unsigned __int8)(32 * (FeatureEnabledState & 0x3F)) ^ *(_BYTE *)a1) & 0x60;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    v4 = (16 * ((FeatureEnabledState & 0xFFFFFF3F) == 2)) | v3 & 0xFFFFFFEF;
  else
    v4 = v3 | 0x10;
  result = a1;
  *a1 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(v4 >> 1)) & 8;
  return result;
}
