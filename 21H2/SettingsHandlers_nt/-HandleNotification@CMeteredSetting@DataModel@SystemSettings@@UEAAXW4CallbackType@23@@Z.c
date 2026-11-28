/*
 * XREFs of ?HandleNotification@CMeteredSetting@DataModel@SystemSettings@@UEAAXW4CallbackType@23@@Z @ 0x180148080
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSetting::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 && *(_DWORD *)(*(_QWORD *)(a1 - 120) + 32LL) == 1 )
  {
    *(_BYTE *)(a1 + 35) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsEnabled");
  }
}
