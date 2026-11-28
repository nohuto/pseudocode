/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180030810
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x18002915C (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180030670 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const WCHAR *v3; // rdx
  int v4; // eax
  const WCHAR *v5; // rdx
  volatile signed __int32 *v6; // rbx
  SystemSettings::Accessibility::BrailleDriverSettings *v7; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 4:
        v5 = L"IsApplicable";
        break;
      case 0xB:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          L"Value");
        return;
      case 0xC:
        v5 = L"PossibleValues";
        break;
      default:
        switch ( *(_DWORD *)a2 )
        {
          case 0xD:
            *((_BYTE *)this + 240) = 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              L"HasActionFailed");
            return;
          case 0xE:
            v4 = *((_DWORD *)a2 + 10);
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            *((_DWORD *)this + 61) = v4;
            *((_BYTE *)this + 240) = v4 != 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              L"ErrorMessage");
            v3 = L"HasActionFailed";
            break;
          case 0xF:
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, unsigned __int64))(*((_QWORD *)this + 4)
                                                                                                + 192LL))(
              v2,
              (unsigned __int64)v2 & -(__int64)(this != 0LL));
            SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers();
            v3 = L"IsApplicable";
            break;
          default:
            return;
        }
        goto LABEL_9;
    }
    v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v5);
    v3 = L"IsEnabled";
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
    return;
  }
  SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings((__int64)this, &v7);
  if ( v7 )
    SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(v7);
  if ( v8 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    v6 = v8;
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
}
