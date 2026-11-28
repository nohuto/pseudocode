/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180115240
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x18004C3BC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801154D0 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x1801156D0 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801169A4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x180116E48 (--$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_.c)
 *     ??$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c39df5237819b70de0c05fba671ea58e_@@@Z @ 0x180116FAC (--$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@-$CSingletonHelper@W4LockScreenNotificat.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012B3A4 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18013051C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        struct _GUID *this,
        enum LockScreenBackgroundType *a2)
{
  __int64 v2; // rdi
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v4; // rcx
  int v5; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  unsigned int v7; // r8d
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v8; // rcx
  __int64 *v9; // [rsp+40h] [rbp-40h] BYREF
  int *v10; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+30h] BYREF
  int v15; // [rsp+B8h] [rbp+38h] BYREF
  int v16; // [rsp+C0h] [rbp+40h] BYREF
  int v17; // [rsp+C8h] [rbp+48h] BYREF
  char v18; // [rsp+CCh] [rbp+4Ch]

  v2 = *(int *)this[17].Data4;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v15, a2);
  v5 = v15;
  if ( (_DWORD)v2 != v15 )
  {
    if ( (_DWORD)v2 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 1);
    }
    else
    {
      if ( v15 == 2 )
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 0);
      if ( !(_DWORD)v2 )
      {
        v7 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 4) == 0 )
        {
          v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                             v11);
          v7 = v14;
        }
        v17 = 4;
        v18 = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_180344438,
          0xA836A7u,
          (v7 >> 10) & 1,
          (v7 >> 11) & 1,
          (__int64)&v17,
          1u,
          3);
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v8, 1);
        LOBYTE(v14) = 0;
        v9 = &v14;
        SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
          (__int64)&g_LockScreenBackgroundUpdatingSingleton,
          (_BYTE **)&v9);
        v5 = v15;
        goto LABEL_6;
      }
    }
    if ( !v5 )
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v4, 0);
LABEL_6:
    v16 = 0;
    v10 = &v16;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Notify<_lambda_c39df5237819b70de0c05fba671ea58e_>(
      &SystemSettings::Personalization::g_LockScreenSingleton,
      &v10);
    v12 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v13,
                       this + 1,
                       v6);
    ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
      &v12,
      &off_180334660[v2],
      &off_180334660[v5]);
  }
}
