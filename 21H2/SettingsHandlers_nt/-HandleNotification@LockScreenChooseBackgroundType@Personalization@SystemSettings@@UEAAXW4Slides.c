/*
 * XREFs of ?HandleNotification@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180116170
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180113FF8 (-StartActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@QE.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801140FC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180116F3C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180117220 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c39df5237819b70de0c05fba671ea58e_@@@Z @ 0x180117D8C (--$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@-$CSingletonHelper@W4LockScreenNotificat.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::HandleNotification(__int64 a1, int a2)
{
  int v4; // [rsp+20h] [rbp-E0h] BYREF
  int *v5; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v6[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+50h] [rbp-B0h]
  int *v8; // [rsp+58h] [rbp-A8h]
  int *v9; // [rsp+60h] [rbp-A0h]
  int v10; // [rsp+68h] [rbp-98h] BYREF
  char v11; // [rsp+6Ch] [rbp-94h]
  int v12; // [rsp+90h] [rbp-70h] BYREF
  const char *v13; // [rsp+98h] [rbp-68h]
  __int64 v14; // [rsp+A0h] [rbp-60h]
  char v15; // [rsp+A8h] [rbp-58h]
  __int64 v16; // [rsp+B0h] [rbp-50h]
  _BYTE v17[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+148h] [rbp+48h]
  __int128 v19; // [rsp+150h] [rbp+50h]
  __int64 v20; // [rsp+160h] [rbp+60h]

  v6[1] = 0LL;
  v6[2] = v6;
  v6[3] = 0LL;
  v7 = 0;
  v8 = &v12;
  v9 = &v10;
  v10 = 0;
  v11 = 0;
  v15 = 0;
  v12 = 0;
  v13 = "LockScreenChooseBackgroundTypeHandleNotification";
  v14 = 0LL;
  v16 = 1LL;
  v18 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  v19 = 0LL;
  v20 = 0LL;
  v6[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification *)v6,
    a2);
  if ( a2 == 6 )
  {
    v4 = 0;
    v5 = &v4;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Notify<_lambda_c39df5237819b70de0c05fba671ea58e_>(
      &SystemSettings::Personalization::g_LockScreenSingleton,
      &v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  v6[0] = &PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeHandleNotification::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
}
