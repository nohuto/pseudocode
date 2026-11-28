/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986606
 * Callers:
 *     ?LoadAndSetFileExplorerAppMode@@YG?AW4PreferredAppMode@@_N@Z @ 0x698FC2F6 (-LoadAndSetFileExplorerAppMode@@YG-AW4PreferredAppMode@@_N@Z.c)
 *     wistd::__function::__func__lambda_aa6910809b6ea5419dbd49a96ebe3fcf__bool___stdcall(void)_::operator() @ 0x69997050 (wistd--__function--__func__lambda_aa6910809b6ea5419dbd49a96ebe3fcf__bool___stdcall(void)_--opera.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHHPBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@K@Z @ 0x699853D9 (-wil_details_FeatureReporting_ReportUsageToService@@YGXPAUwil_details_FeatureReportingCache@@IHH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@AAE?ATwil_details_FeatureStateCache@@XZ @ 0x69985F18 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions.c)
 */

void __thiscall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(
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
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetCachedFeatureEnabledState(
            this,
            v6);
  v7[0] = 2;
  v7[1] = 0;
  v8 = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (int)(this + 2),
    0x10B3996u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)v7,
    a2,
    a3,
    1u);
}
