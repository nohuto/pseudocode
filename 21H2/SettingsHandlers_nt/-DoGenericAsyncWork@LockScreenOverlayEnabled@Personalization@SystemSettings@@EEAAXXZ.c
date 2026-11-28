/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180119630
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180114434 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180114C3C (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x180114E7C (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180117784 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 *     ?StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180118A14 (-StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x180118BD8 (-SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ??$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXAEB_N@Z @ 0x1801198DC (--$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801316C0 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  unsigned int v2; // r8d
  CreativeFramework::LockScreenCreativeConfigHelpers *v3; // rcx
  int LockScreenEnabled; // eax
  const unsigned __int16 *v5; // rdx
  bool *v6; // r9
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v10; // rcx
  char v11; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v12; // [rsp+49h] [rbp-BFh] BYREF
  int v13; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v18; // [rsp+88h] [rbp-80h]
  int *v19; // [rsp+90h] [rbp-78h]
  int *v20; // [rsp+98h] [rbp-70h]
  int v21; // [rsp+A0h] [rbp-68h] BYREF
  char v22; // [rsp+A4h] [rbp-64h]
  int v23; // [rsp+C8h] [rbp-40h] BYREF
  const char *v24; // [rsp+D0h] [rbp-38h]
  __int64 v25; // [rsp+D8h] [rbp-30h]
  char v26; // [rsp+E0h] [rbp-28h]
  __int64 v27; // [rsp+E8h] [rbp-20h]
  _BYTE v28[144]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v29; // [rsp+180h] [rbp+78h]
  __int128 v30; // [rsp+188h] [rbp+80h]
  __int64 v31; // [rsp+198h] [rbp+90h]
  CreativeFramework::LockScreenCreativeConfigHelpers *retaddr; // [rsp+1C0h] [rbp+B8h]

  v17[1] = 0LL;
  v17[2] = v17;
  v17[3] = 0LL;
  v18 = 0;
  v19 = &v23;
  v20 = &v21;
  v21 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = "LockScreenOverlayEnabledSetValue";
  v25 = 0LL;
  v27 = 1LL;
  v29 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v30 = 0LL;
  v31 = 0LL;
  v17[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v17);
  v11 = *((_BYTE *)this + 272);
  v2 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v15 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                       (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                       (signed __int32 *)&v16);
    v2 = v15;
  }
  v13 = 4;
  LOBYTE(v14) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180346438,
    0xA836A7u,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v13,
    1u,
    3);
  LOBYTE(v3) = v11;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(v3);
  v7 = retaddr;
  if ( LockScreenEnabled < 0 )
  {
    v8 = 158LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      v7,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_14;
  }
  if ( v11 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v5) )
    {
      LOBYTE(v9) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v10, v9);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters((SystemSettings::Personalization *)L"1", v9);
  }
  else
  {
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(retaddr, &v12, 0LL, v6);
    v7 = retaddr;
    if ( LockScreenEnabled < 0 )
    {
      v8 = 176LL;
      goto LABEL_11;
    }
    if ( !(_BYTE)v12 )
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(retaddr, 0LL);
  }
LABEL_14:
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(v17, &v11);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v17,
    0);
  v17[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v17);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
}
