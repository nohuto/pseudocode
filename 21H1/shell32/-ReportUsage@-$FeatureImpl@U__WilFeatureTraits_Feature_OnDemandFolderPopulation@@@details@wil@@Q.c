/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999CD8E
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6999CC0D (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_OnDemandFolderPopulation.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  _WORD v7[2]; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7[0] = 3;
  v7[1] = 0;
  v8 = 3;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xA2788Eu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    3,
    1u);
}
