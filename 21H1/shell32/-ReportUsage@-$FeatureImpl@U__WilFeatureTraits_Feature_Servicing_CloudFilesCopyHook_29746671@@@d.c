/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6998AAD8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998AB4B (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_2974.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x6998A963 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CloudFilesCopy.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671>::ReportUsage(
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
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CloudFilesCopyHook_29746671>::GetCachedFeatureEnabledState(
            this,
            v6);
  v8 = 2;
  v7 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x1C5E5EFu,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    0,
    1u);
}
