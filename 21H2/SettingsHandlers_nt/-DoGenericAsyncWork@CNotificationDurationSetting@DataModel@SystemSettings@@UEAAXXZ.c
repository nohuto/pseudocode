/*
 * XREFs of ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800574E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x18005ABB4 (--$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V-$ComPtr@UIUISe.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNotificationDurationSetting *this)
{
  int ActivationFactory; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const char *v10; // r9
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  char v14; // [rsp+40h] [rbp-38h]
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13[1] = this;
  v14 = 1;
  *((_BYTE *)this + 220) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  v11 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.UI.ViewManagement.Core.UISettingsController",
         0x33u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  try
  {
    ActivationFactory = RoGetActivationFactory(string, &GUID_eb3c68cc_c220_578c_8119_7db324ed26a6, &v11);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x181,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ActivationFactory);
    }
    else
    {
      v12 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, &v12);
      v4 = retaddr;
      if ( v3 >= 0 )
      {
        wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
          v13,
          v12);
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13[0] + 72LL))(
               v13[0],
               *((unsigned int *)this + 54));
        v6 = retaddr;
        if ( v5 >= 0 )
        {
          v7 = v13[0];
          if ( v13[0] )
          {
            v13[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          v8 = v12;
          if ( v12 )
          {
            v12 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v9 = v11;
          if ( v11 )
          {
            v11 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          *((_BYTE *)this + 220) = 1;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
          return;
        }
LABEL_15:
        wil::details::in1diag3::Throw_Hr(
          v6,
          (void *)0x186,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v5);
        __debugbreak();
        JUMPOUT(0x1800576E9LL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x184,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_15;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x188,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v10);
  }
}
