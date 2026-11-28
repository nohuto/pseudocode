/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A7DCF
 * Callers:
 *     ?ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z @ 0x69938716 (-ShiftIcons@DesktopData@@AAEJPAUIconGridItem@@I_N@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInformation@@@Z @ 0x6994ECB0 (-CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInform.c)
 *     ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6 (-CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699A7C11 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWit.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  int v7; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7 = 0;
  v8 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xA76AE1u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    a3,
    1u);
}
