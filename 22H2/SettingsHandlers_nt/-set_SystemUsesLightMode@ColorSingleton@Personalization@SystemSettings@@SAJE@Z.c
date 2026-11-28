/*
 * XREFs of ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18012F7B8
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180102DB0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180105BF0 (-SetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012E2FC (--1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18012E46C (-StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18012EE98 (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012FE14 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     ??$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z @ 0x18013000C (--$SystemModeChanged@AEAE@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXAEAE@Z.c)
 *     ??$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_1666ab8971f367108eaea986ca8b7774_@@@Z @ 0x1801300E8 (--$_Notify@V_lambda_1666ab8971f367108eaea986ca8b7774_@@@-$CSingletonHelper@W4ColorNotification@P.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(char a1)
{
  HKEY v2; // rcx
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+60h] [rbp-A0h]
  int *v12; // [rsp+68h] [rbp-98h]
  int *v13; // [rsp+70h] [rbp-90h]
  int v14; // [rsp+78h] [rbp-88h] BYREF
  char v15; // [rsp+7Ch] [rbp-84h]
  int v16; // [rsp+A0h] [rbp-60h] BYREF
  const char *v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h]
  char v19; // [rsp+B8h] [rbp-48h]
  int v20; // [rsp+C0h] [rbp-40h]
  int v21; // [rsp+C4h] [rbp-3Ch]
  _BYTE v22[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+158h] [rbp+58h]
  __int128 v24; // [rsp+160h] [rbp+60h]
  __int64 v25; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v8[0] = a1;
  v10[1] = 0LL;
  v10[2] = v10;
  v10[3] = 0LL;
  v11 = 0;
  v12 = &v16;
  v13 = &v14;
  v14 = 0;
  v15 = 0;
  v19 = 0;
  v16 = 0;
  v17 = "SystemModeChangedActivity";
  v18 = 0LL;
  v20 = 1;
  v21 = 0;
  v23 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  v24 = 0LL;
  v25 = 0LL;
  v10[0] = &PersonalizeSettingsTelemetry::SystemModeChangedActivity::`vftable';
  PersonalizeSettingsTelemetry::SystemModeChangedActivity::StartActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v10);
  if ( a1 )
  {
    v3 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           v2,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"ColorPrevalence",
           0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
        (const char *)(unsigned int)v3);
  }
  LOBYTE(v7) = -1;
  BYTE1(v7) = -(a1 != 0);
  BYTE2(v7) = BYTE1(v7);
  HIBYTE(v7) = BYTE1(v7);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18033F318 + 56LL))(
         qword_18033F318,
         (unsigned int)v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = 4;
    v9[0] = &v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      &SystemSettings::Personalization::g_ColorSingleton,
      v9);
    v7 = 3;
    v9[0] = &v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::_Notify<_lambda_1666ab8971f367108eaea986ca8b7774_>(
      &SystemSettings::Personalization::g_ColorSingleton,
      v9);
    SystemSettings::Personalization::ColorSingleton::s_wasColorUpdated = 1;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v5 >= 0 )
    PersonalizeSettingsTelemetry::SystemModeChangedActivity::SystemModeChanged<unsigned char &>(v10, v8);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v10);
  PersonalizeSettingsTelemetry::SystemModeChangedActivity::~SystemModeChangedActivity((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)v10);
  return (unsigned int)v5;
}
