/*
 * XREFs of ?HandleNotification@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800D3F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::HandleNotification(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *)((char *)this - 208),
    L"Value");
}
