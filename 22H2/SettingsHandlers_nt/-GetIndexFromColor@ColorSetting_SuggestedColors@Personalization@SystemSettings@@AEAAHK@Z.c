/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180105288
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801053A0 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801063C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180211628 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int v3; // ecx
  unsigned int *v4; // rdx
  int v5; // ebx
  unsigned int v6; // r8d
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  char v9; // [rsp+44h] [rbp-BCh]
  int v10[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12[48]; // [rsp+60h] [rbp-A0h] BYREF

  v10[0] = 48;
  if ( (int)AccentColors::GetColorChoicesSortedForUI(v10, v12) < 0 || (v3 = 0, v10[0] <= 0) )
  {
LABEL_6:
    v6 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 4) == 0 )
    {
      *(_QWORD *)v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                                    &`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                                    v11);
      v6 = v10[0];
    }
    v8 = 0;
    v9 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180344260,
      0x89517Du,
      (v6 >> 10) & 1,
      (v6 >> 11) & 1,
      (__int64)&v8,
      1u,
      3);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v4 = v12;
    v5 = a2 & 0xFFFFFF;
    while ( v5 != (*v4 & 0xFFFFFF) )
    {
      ++v3;
      ++v4;
      if ( v3 >= v10[0] )
        goto LABEL_6;
    }
    return (unsigned int)v3;
  }
}
