/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152C48
 * Callers:
 *     ?GetContrastForParams@ImmersiveIcons@@YG?AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z @ 0x103D13F2 (-GetContrastForParams@ImmersiveIcons@@YG-AW4RESOURCE_CONTRAST@@ABULoadIconParams@1@@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z @ 0x103D22FD (-InitResourceContextForAllThemes@ImmersiveIcons@@YGJABULoadIconParams@1@PAUIResourceContext@@@Z.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z @ 0x103D532D (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10152629 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@detai.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  volatile unsigned __int32 v5; // edx
  signed __int32 *CachedFeatureEnabledState; // eax
  int v7; // [esp+8h] [ebp-14h] BYREF
  __int16 v8; // [esp+Ch] [ebp-10h]
  char v9; // [esp+10h] [ebp-Ch] BYREF
  _BYTE v10[6]; // [esp+12h] [ebp-Ah]

  v5 = *this;
  if ( (*this & 2) == 0 )
  {
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::GetCachedFeatureEnabledState(
                                  this,
                                  (signed __int32 *)&v9);
    v5 = *CachedFeatureEnabledState;
    *(_DWORD *)&v10[2] = CachedFeatureEnabledState[1];
  }
  v10[4] = 3;
  *(_DWORD *)v10 = 1;
  v7 = 1;
  v8 = *(_WORD *)&v10[4];
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x1191BDDu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    3,
    1);
}
