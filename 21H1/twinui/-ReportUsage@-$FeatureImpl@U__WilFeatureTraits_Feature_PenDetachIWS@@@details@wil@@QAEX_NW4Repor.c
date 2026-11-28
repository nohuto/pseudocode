/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013A4FD
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x1013BF81 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wi.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QAE_NXZ @ 0x1013BF91 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@_ea_1013BF91.c)
 *     ?Close@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102500F0 (-Close@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ @ 0x102504B0 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UAGJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250538 (-CloseUI@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x102505A0 (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AAE-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@H.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253440 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803 (-StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x1013995B (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  int v6; // [esp+8h] [ebp-10h] BYREF
  char v7; // [esp+Ch] [ebp-Ch]
  signed __int32 v8; // [esp+10h] [ebp-8h] BYREF

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(this, &v8);
  v7 = 3;
  v6 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x137BF98u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    a2,
    3,
    (int)this);
}
