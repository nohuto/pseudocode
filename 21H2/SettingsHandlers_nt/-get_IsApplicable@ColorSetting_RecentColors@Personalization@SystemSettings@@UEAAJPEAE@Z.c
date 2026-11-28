/*
 * XREFs of ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18010A500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801071A8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentCol.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801307B4 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802132F0 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180213568 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        bool *a2)
{
  bool v3; // bl
  unsigned int v4; // r8d
  int ColorHistory; // edi
  __int64 v6; // rdx
  int v8; // [rsp+48h] [rbp-9h] BYREF
  int v9; // [rsp+4Ch] [rbp-5h] BYREF
  char v10; // [rsp+50h] [rbp-1h]
  int v11[2]; // [rsp+58h] [rbp+7h] BYREF
  signed __int32 v12; // [rsp+60h] [rbp+Fh] BYREF
  unsigned int v13[6]; // [rsp+68h] [rbp+17h] BYREF
  unsigned int v14[8]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2) >= 0 && *a2 )
  {
    v4 = `wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl & 4) == 0 )
    {
      *(_QWORD *)v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetCachedFeatureEnabledState(
                                    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
                                    &v12);
      v4 = v11[0];
    }
    v9 = 0;
    v10 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180346260,
      0x89517Du,
      (v4 >> 10) & 1,
      (v4 >> 11) & 1,
      (__int64)&v9,
      1u,
      3);
    v8 = 5;
    ColorHistory = AccentColors::GetColorHistory(&v8, v13);
    if ( ColorHistory < 0 )
    {
      v6 = 69LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)ColorHistory);
      return (unsigned int)ColorHistory;
    }
    v11[0] = 8;
    ColorHistory = OEMAccentColors::GetColorChoices(v11, v14);
    if ( ColorHistory < 0 )
    {
      v6 = 73LL;
      goto LABEL_7;
    }
    v3 = v11[0] + v8 > 0;
  }
  *a2 = v3;
  return 0LL;
}
