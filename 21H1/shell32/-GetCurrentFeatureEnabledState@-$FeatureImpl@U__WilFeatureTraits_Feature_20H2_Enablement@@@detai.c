/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x6999538E
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69995145 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@detail.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x69984E37 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Rollback@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x69995751 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Rollback@@@details@wil@@QAE_.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  int FeatureEnabledState; // eax
  int v3; // ebx
  unsigned int v4; // edx
  unsigned int *result; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  enum FEATURE_CHANGE_TIME v7; // [esp+4h] [ebp-Ch]
  int *v8; // [esp+8h] [ebp-8h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(3, 23811390, a2, v6, v7, v8);
  v3 = 0;
  *a1 = 0;
  a1[1] = 0;
  v4 = (32 * (FeatureEnabledState & 3)) | ((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) | *a1 & 0xFFFFFC8F | ((FeatureEnabledState & 0x80) != 0 ? 0x100 : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    v4 |= 16 * ((FeatureEnabledState & 0xFFFFFF3F) == 2);
  *a1 = v4;
  if ( (v4 & 0x10) != 0
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Rollback>::__private_IsEnabled((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) )
  {
    v3 = 8;
  }
  result = a1;
  *a1 = v3 | *a1 & 0xFFFFFFF7;
  return result;
}
