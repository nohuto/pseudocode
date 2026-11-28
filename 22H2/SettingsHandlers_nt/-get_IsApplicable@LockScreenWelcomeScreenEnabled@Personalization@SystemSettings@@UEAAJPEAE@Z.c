/*
 * XREFs of ?get_IsApplicable@LockScreenWelcomeScreenEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180115CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180116AE8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@d.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWelcomeScreenEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenWelcomeScreenEnabled *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  char v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_WelcomeScreenEnabled>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 0;
  v6 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180351328,
    0x633A08u,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v5,
    0,
    3);
  *a2 = 0;
  return 0LL;
}
