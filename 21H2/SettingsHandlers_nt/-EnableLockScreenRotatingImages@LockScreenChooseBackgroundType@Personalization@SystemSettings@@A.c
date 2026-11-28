/*
 * XREFs of ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801164B0
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180116020 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180077978 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180114434 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x1801148C4 (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180114C3C (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x180114E7C (-SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z.c)
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x1801153DC (-StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFr.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801154E4 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180116B34 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180116E20 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180117784 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z @ 0x1801316C0 (-SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        unsigned __int8 a2)
{
  unsigned int v3; // r8d
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  int LockScreenEnabled; // eax
  const unsigned __int16 *v6; // rdx
  CreativeFramework::LockScreenCreativeConfigHelpers *v7; // rcx
  bool *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v12; // rcx
  const unsigned __int16 *v13; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v14; // rcx
  LSTATUS v15; // eax
  signed int v16; // ecx
  const struct _tlgProvider_t *v17; // r10
  bool v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+5Ch] [rbp-A4h] BYREF
  char v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[8]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+A0h] [rbp-60h]
  int *v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h] BYREF
  char v32; // [rsp+BCh] [rbp-44h]
  int v33; // [rsp+E0h] [rbp-20h] BYREF
  const char *v34; // [rsp+E8h] [rbp-18h]
  __int64 v35; // [rsp+F0h] [rbp-10h]
  char v36; // [rsp+F8h] [rbp-8h]
  __int64 v37; // [rsp+100h] [rbp+0h]
  _BYTE v38[144]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v39; // [rsp+198h] [rbp+98h]
  __int128 v40; // [rsp+1A0h] [rbp+A0h]
  __int64 v41; // [rsp+1B0h] [rbp+B0h]
  _BYTE v42[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 *v43; // [rsp+1E0h] [rbp+E0h]
  __int64 v44; // [rsp+1E8h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v27[1] = 0LL;
  v27[2] = v27;
  v27[3] = 0LL;
  v28 = 0;
  v29 = &v33;
  v30 = &v31;
  v31 = 0;
  v32 = 0;
  v36 = 0;
  v33 = 0;
  v34 = "LockScreenSettingsSetSpotlightActivity";
  v35 = 0LL;
  v37 = 1LL;
  v39 = 0LL;
  memset_0(v38, 0, sizeof(v38));
  v40 = 0LL;
  v41 = 0LL;
  v27[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity *)v27,
    a2);
  v3 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 4) == 0 )
  {
    v24 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                       v26);
    v3 = v24;
  }
  v21 = 4;
  v22 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180346438,
    0xA836A7u,
    (v3 >> 10) & 1,
    (v3 >> 11) & 1,
    (__int64)&v21,
    1u,
    3);
  LOBYTE(v4) = a2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(v4);
  v9 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v10 = 326LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_25;
  }
  if ( a2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v6) )
    {
      LOBYTE(v11) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v12, v11);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters((SystemSettings::Personalization *)L"0", v11);
    goto LABEL_15;
  }
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v7, 0LL, &v20, v8);
  v9 = LockScreenEnabled;
  if ( LockScreenEnabled < 0 )
  {
    v10 = 343LL;
    goto LABEL_11;
  }
  if ( !v20 )
  {
    CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v14, 0LL);
LABEL_15:
    if ( a2 )
    {
      v23 = 0;
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
        L"SlideshowEnabled",
        4u,
        (BYTE *)&v23,
        4u);
      SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
      v15 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
              0,
              0LL,
              1u,
              0x2001Fu,
              0LL,
              &hkey,
              0LL);
      v16 = (unsigned __int16)v15 | 0x80070000;
      if ( v15 <= 0 )
        v16 = v15;
      if ( v16 >= 0 )
      {
        SHDeleteKeyW(hkey, 0LL);
        RegCloseKey(hkey);
      }
    }
    goto LABEL_20;
  }
  SystemSettings::Personalization::SetSpotlightSessionContextParameters((SystemSettings::Personalization *)L"1", v13);
LABEL_20:
  v17 = SettingsHandlersLogging::Provider();
  if ( *(_DWORD *)v17 > 5u
    && (*((_QWORD *)v17 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v17 + 3) & 0x200000000000LL) == *((_QWORD *)v17 + 3) )
  {
    LODWORD(v24) = a2;
    v43 = &v24;
    v44 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v17,
      (unsigned __int8 *)dword_1802F6B8B,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v42);
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v27,
    0LL);
  v9 = 0;
LABEL_25:
  v27[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsSetSpotlightActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return v9;
}
