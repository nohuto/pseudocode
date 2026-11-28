/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69993199
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69992F60 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppDefaultsSet.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x69984E37 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x69993E7E (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault@@@.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppDefaultsSetNewEdgeAsDefault_24777502>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  int FeatureEnabledState; // eax
  int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  unsigned int *result; // eax
  unsigned int v7; // [esp+0h] [ebp-10h]
  enum FEATURE_CHANGE_TIME v8; // [esp+4h] [ebp-Ch]
  int *v9; // [esp+8h] [ebp-8h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(3, 24777502, a2, v7, v8, v9);
  v3 = 0;
  *a1 = 0;
  a1[1] = 0;
  v4 = (((FeatureEnabledState & 0x40) != 0 ? 0x200 : 0) | *a1 & 0xFFFFFCFF | ((FeatureEnabledState & 0x80) != 0
                                                                            ? 0x100
                                                                            : 0)) ^ ((unsigned __int8)(32 * (FeatureEnabledState & 0x3F)) ^ *(_BYTE *)a1) & 0x60;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    v5 = (16 * ((FeatureEnabledState & 0xFFFFFF3F) == 2)) | v4 & 0xFFFFFFEF;
  else
    v5 = v4 | 0x10;
  *a1 = v5;
  if ( (v5 & 0x10) != 0
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsSetNewEdgeAsDefault>::__private_IsEnabled(FeatureEnabledState & 0xFFFFFF3F) )
  {
    v3 = 8;
  }
  result = a1;
  *a1 = v3 | *a1 & 0xFFFFFFF7;
  return result;
}
