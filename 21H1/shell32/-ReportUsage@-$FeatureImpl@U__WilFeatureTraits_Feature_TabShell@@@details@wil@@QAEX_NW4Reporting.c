/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69984A0F
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z @ 0x6991E154 (-_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x69984F18 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@Q.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6998421B (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 */

int __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned int v5; // edx
  int v7[3]; // [esp+8h] [ebp-18h] BYREF
  _WORD v8[2]; // [esp+14h] [ebp-Ch] BYREF
  char v9; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::GetCachedFeatureEnabledState(this, v7);
  v8[1] = 0;
  v9 = 0;
  v8[0] = 1;
  return wil_details_FeatureReporting_ReportUsageToService(
           this + 2,
           10727725,
           (v5 >> 8) & 1,
           (v5 >> 9) & 1,
           v8,
           a2,
           a3,
           1);
}
