/*
 * XREFs of ?HandleNotification@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x180059230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::HandleNotification(
        SystemSettings::DataModel::CShareHistoryCountSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareHistoryCountSetting *)((char *)this - 208),
    L"IsEnabled");
}
