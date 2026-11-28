/*
 * XREFs of ?SetAccountImageNoNotify@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180169E08
 * Callers:
 *     ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016B190 (-SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SetImageNoNotify@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180169A1C (--1SetImageNoNotify@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetImageNoNotify@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180169B8C (-StartActivity@SetImageNoNotify@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18016A054 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18016E744 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x18016EC68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18020B81C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::SetAccountImageNoNotify(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2)
{
  SystemSettings::DataModel::CAccountImageSingleton *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  int *v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  int *v12; // [rsp+48h] [rbp-B8h]
  int *v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+58h] [rbp-A8h] BYREF
  char v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+80h] [rbp-80h] BYREF
  const char *v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  char v19; // [rsp+98h] [rbp-68h]
  int v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A4h] [rbp-5Ch]
  _BYTE v22[144]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+138h] [rbp+38h]
  __int128 v24; // [rsp+140h] [rbp+40h]
  __int64 v25; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  else
  {
    v8 = 0LL;
    v9 = v7;
    v10 = 0LL;
    v11 = 0;
    v12 = &v16;
    v13 = &v14;
    v14 = 0;
    v15 = 0;
    v19 = 0;
    v16 = 0;
    v17 = "SetImageNoNotify";
    v18 = 0LL;
    v20 = 1;
    v21 = 0;
    v23 = 0LL;
    memset_0(v22, 0, sizeof(v22));
    v24 = 0LL;
    v25 = 0LL;
    *(_QWORD *)v7 = &ThemeSettingsTelemetry::SetImageNoNotify::`vftable';
    ThemeSettingsTelemetry::SetImageNoNotify::StartActivity((ThemeSettingsTelemetry::SetImageNoNotify *)v7);
    v4 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v3, 0LL, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
        (const char *)(unsigned int)v4);
      ThemeSettingsTelemetry::SetImageNoNotify::~SetImageNoNotify((ThemeSettingsTelemetry::SetImageNoNotify *)v7);
      return v5;
    }
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((ThemeSettingsTelemetry::SetImageNoNotify *)v7);
    ThemeSettingsTelemetry::SetImageNoNotify::~SetImageNoNotify((ThemeSettingsTelemetry::SetImageNoNotify *)v7);
  }
  return 0LL;
}
