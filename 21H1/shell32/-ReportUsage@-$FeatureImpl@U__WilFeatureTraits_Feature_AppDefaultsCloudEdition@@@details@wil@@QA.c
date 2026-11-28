/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69991F8E
 * Callers:
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996BC0D (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NXZ @ 0x69AB7858 (-AreAppDefaultsRestricted@@YG_NXZ.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699912E4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  int v7; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::GetCachedFeatureEnabledState(
            this,
            v6);
  v8 = 3;
  v7 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x98CEB1u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    3,
    1u);
}
