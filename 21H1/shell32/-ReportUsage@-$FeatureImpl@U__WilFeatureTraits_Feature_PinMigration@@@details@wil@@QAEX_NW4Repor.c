/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999648D
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@PAH@Z @ 0x69996336 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@d.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69996022 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PinMigration@@@details@w.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinMigration>::ReportUsage(
        volatile signed __int32 *this,
        int a2,
        int a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-10h] BYREF
  char v8; // [esp+18h] [ebp-Ch]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinMigration>::GetCachedFeatureEnabledState(this, v6);
  v8 = 3;
  v7 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x142D82Cu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    0,
    1u);
}
