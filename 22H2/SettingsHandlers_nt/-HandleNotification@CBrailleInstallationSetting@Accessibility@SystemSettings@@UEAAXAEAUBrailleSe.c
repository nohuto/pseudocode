/*
 * XREFs of ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002A080
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180027C20 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        __int64 a3)
{
  SystemSettings::DataModel::CSettingBase *v5; // rbx
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rdx
  int v8; // eax
  int v9; // eax
  int IsInstalled; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_DWORD *)a2 )
  {
    IsInstalled = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 1, a3);
    if ( IsInstalled < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x669,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)IsInstalled);
      JUMPOUT(0x18002A1D2LL);
    }
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"IsApplicable");
    v7 = L"IsInstallInProgress";
    goto LABEL_13;
  }
  if ( *(int *)a2 <= 0 )
    return;
  if ( *(int *)a2 <= 2 )
  {
    v8 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(this, 0, a3);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x671,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    *((_WORD *)this + 124) = 256;
    *((_DWORD *)this + 63) = *((_DWORD *)a2 + 10);
    v9 = *(_DWORD *)a2;
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
    *((_DWORD *)this + 64) = v9;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"ErrorMessage");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32),
      L"IsApplicable");
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    *((_WORD *)this + 124) = 1;
    v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"IsInstallInProgress");
    v7 = L"IsActionInErrorState";
LABEL_13:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v7);
    v6 = L"IsEnabled";
    goto LABEL_14;
  }
  if ( *(_DWORD *)a2 != 15 )
    return;
  v5 = (SystemSettings::Accessibility::CBrailleInstallationSetting *)((char *)this + 32);
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, unsigned __int64))(*((_QWORD *)this + 4) + 192LL))(
    v5,
    (unsigned __int64)v5 & -(__int64)(this != 0LL));
  v6 = L"IsApplicable";
LABEL_14:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6);
}
