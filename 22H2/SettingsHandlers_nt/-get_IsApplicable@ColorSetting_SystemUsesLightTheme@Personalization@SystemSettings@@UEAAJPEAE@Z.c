/*
 * XREFs of ?get_IsApplicable@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180105B30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010650C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@detai.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  char v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 1;
  v6 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180344250,
    0x1191BDDu,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v5,
    1u,
    3);
  *a2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  return 0LL;
}
