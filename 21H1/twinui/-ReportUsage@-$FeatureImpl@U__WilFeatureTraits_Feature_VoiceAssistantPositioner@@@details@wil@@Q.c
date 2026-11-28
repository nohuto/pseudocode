/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012E6D0
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x100C9650 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4APP_SWITCHER.c)
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x1027ADAC (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     CortanaHelpers::InvokeStoreCortanaApp_0 @ 0x10350B6D (CortanaHelpers--InvokeStoreCortanaApp_0.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1012E56F (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  volatile unsigned __int32 v5; // edx
  signed __int32 *CachedFeatureEnabledState; // eax
  signed __int32 v7; // [esp+8h] [ebp-10h] BYREF
  signed __int32 v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h] BYREF
  __int16 v10; // [esp+14h] [ebp-4h]

  v5 = *this;
  if ( (*this & 2) == 0 )
  {
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetCachedFeatureEnabledState(
                                  this,
                                  &v7);
    v5 = *CachedFeatureEnabledState;
    v8 = CachedFeatureEnabledState[1];
  }
  LOBYTE(v8) = 3;
  v7 = 0;
  v9 = 0;
  v10 = v8;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x1389317u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    3,
    (int)this);
}
