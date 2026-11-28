/*
 * XREFs of ?HandleNotification@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x18015DB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rcx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  *((_BYTE *)v1 + 272) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsLockdownConfigured");
}
