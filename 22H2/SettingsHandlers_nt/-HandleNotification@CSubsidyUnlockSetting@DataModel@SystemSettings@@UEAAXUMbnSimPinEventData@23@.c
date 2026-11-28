/*
 * XREFs of ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180094A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        HSTRING *a3)
{
  HSTRING *v5; // rdx
  wchar_t *v6; // rcx
  __int64 v7; // rcx

  if ( *(_DWORD *)(a2 + 48) == *(_DWORD *)(a1 + 888) )
  {
    v5 = (HSTRING *)(a1 + 920);
    if ( *(_DWORD *)(a2 + 52) )
    {
      v6 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockBlocked";
      if ( *(_DWORD *)(a2 + 32) )
        v6 = L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockError";
      SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, v5, a3);
    }
    else
    {
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Connections_MobileBroadband_SimPin_SubsidyUnlockSuccess",
        v5,
        a3);
      *(_BYTE *)(a1 + 281) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        L"IsEnabled");
    }
    *(_BYTE *)(a1 + 928) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
      L"ShowStatusText");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
      L"StatusText");
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 )
  {
    *(_QWORD *)(a2 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
