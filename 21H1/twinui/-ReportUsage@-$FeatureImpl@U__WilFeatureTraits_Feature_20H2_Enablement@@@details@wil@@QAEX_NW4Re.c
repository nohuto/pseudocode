/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10149A35
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x10149B61 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@QA.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x1012C155 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x101495C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_20H2_Enablement@@@detail.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::ReportUsage(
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
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_20H2_Enablement>::GetCachedFeatureEnabledState(this, &v8);
  v7 = 1;
  v6 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x16B553Eu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    a2,
    0,
    (int)this);
}
