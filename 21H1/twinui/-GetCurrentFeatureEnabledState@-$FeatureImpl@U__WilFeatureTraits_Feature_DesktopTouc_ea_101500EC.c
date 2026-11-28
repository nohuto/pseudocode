/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x101500EC
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1014FDF2 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementF.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YG?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PAH@Z @ 0x1012BE87 (-WilApi_GetFeatureEnabledState@details@wil@@YG-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsSearchCFR@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10150951 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsSearchCFR@@@details@wil@@QAEX_NW4.c)
 */

unsigned int *__stdcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetCurrentFeatureEnabledState(
        unsigned int *a1,
        wil::details *a2)
{
  int FeatureEnabledState; // eax
  int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  unsigned int *result; // eax
  int v7; // [esp-Ch] [ebp-1Ch]
  int v8; // [esp-8h] [ebp-18h]
  int v9; // [esp-4h] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-10h]
  enum FEATURE_CHANGE_TIME v11; // [esp+4h] [ebp-Ch]
  int *v12; // [esp+8h] [ebp-8h]

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState(0, 21228112, a2, v10, v11, v12);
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
  if ( (v5 & 0x10) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsSearchCFR>::ReportUsage(v7, v8, v9);
    v3 = 8;
  }
  result = a1;
  *a1 = v3 | *a1 & 0xFFFFFFF7;
  return result;
}
