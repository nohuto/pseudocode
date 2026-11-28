/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101403A7
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x101182EB (-RuntimeClassInitialize@CInputDialExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 *     ?MultitaskingViewDismissed@CInputDialExperienceManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1028EF50 (-MultitaskingViewDismissed@CInputDialExperienceManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?MultitaskingViewShown@CInputDialExperienceManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1028EF90 (-MultitaskingViewShown@CInputDialExperienceManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1013FF17 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitc.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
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
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetCachedFeatureEnabledState(
                                  this,
                                  &v7);
    v5 = *CachedFeatureEnabledState;
    v8 = CachedFeatureEnabledState[1];
  }
  v7 = 0;
  LOBYTE(v8) = 0;
  v9 = 0;
  v10 = v8;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x89D322u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    3,
    (int)this);
}
