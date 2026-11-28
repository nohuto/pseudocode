/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchUndockExperiment@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013519C
 * Callers:
 *     _SearchAppExperienceManager_CreateInstance@8 @ 0x10241460 (_SearchAppExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchUndockExperiment@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x10134F51 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SearchUndockExperiment@@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchUndockExperiment>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6; // [esp+8h] [ebp-14h] BYREF
  int v7; // [esp+10h] [ebp-Ch] BYREF
  char v8; // [esp+14h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchUndockExperiment>::GetCachedFeatureEnabledState(
            this,
            &v6);
  v7 = 0;
  v8 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x1522AD1u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    3,
    (int)this);
}
