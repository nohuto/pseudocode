/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69992002
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699913B4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOpenWithAny@@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-10h] BYREF
  char v8; // [esp+18h] [ebp-Ch]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOpenWithAny>::GetCachedFeatureEnabledState(
            this,
            v6);
  v8 = 3;
  v7 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xDCFA68u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    a2,
    a3,
    1u);
}
