/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69984A8B
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x699842DE (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 */

int __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::ReportUsage(
        volatile signed __int32 *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  unsigned int v5; // edx
  int v7[3]; // [esp+8h] [ebp-18h] BYREF
  int v8; // [esp+14h] [ebp-Ch] BYREF
  char v9; // [esp+18h] [ebp-8h]

  v5 = *this;
  if ( (*this & 2) == 0 )
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShellAppToAppLinks>::GetCachedFeatureEnabledState(
            this,
            v7);
  v8 = 0;
  v9 = 0;
  return wil_details_FeatureReporting_ReportUsageToService(
           this + 2,
           14648958,
           (v5 >> 8) & 1,
           (v5 >> 9) & 1,
           &v8,
           a2,
           3,
           1);
}
