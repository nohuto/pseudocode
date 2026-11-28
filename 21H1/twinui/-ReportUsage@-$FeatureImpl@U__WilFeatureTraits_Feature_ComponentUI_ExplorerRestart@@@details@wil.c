/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013258F
 * Callers:
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z @ 0x101EF240 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF780 (-HideComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UAGJXZ @ 0x101EFB80 (-PerformDelayedInitialization@ComponentUIPlugin@@UAGJXZ.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z @ 0x101EFE90 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UAGJKIE@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UAGJKIE@Z @ 0x101F0010 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UAGJKIE@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101F0200 (-ShowComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?SubscribeToServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z @ 0x101F0450 (-SubscribeToServices@ComponentUIPlugin@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1013242E (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRest.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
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
    CachedFeatureEnabledState = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetCachedFeatureEnabledState(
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
    0x9AD6A6u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    a2,
    3,
    (int)this);
}
