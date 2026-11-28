/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986685
 * Callers:
 *     ?ShouldUseFriendlyDates@@YG_NXZ @ 0x6990B1B7 (-ShouldUseFriendlyDates@@YG_NXZ.c)
 *     wistd::__function::__func__lambda_17b430898431c14c728f7c4b87b59d36__bool___stdcall(void)_::operator() @ 0x69997010 (wistd--__function--__func__lambda_17b430898431c14c728f7c4b87b59d36__bool___stdcall(void)_--opera.c)
 *     ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0 (-OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z @ 0x69A4759C (-_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69985FE8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  unsigned __int32 v5; // edx
  signed __int32 v6[3]; // [esp+8h] [ebp-18h] BYREF
  _WORD v7[2]; // [esp+14h] [ebp-Ch] BYREF
  char v8; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::GetCachedFeatureEnabledState(this, v6);
  v7[1] = 0;
  v8 = 0;
  v7[0] = 1;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0xD121C2u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    a3,
    1u);
}
