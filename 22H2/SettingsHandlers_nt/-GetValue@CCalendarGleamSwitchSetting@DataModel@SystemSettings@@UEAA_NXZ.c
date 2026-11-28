/*
 * XREFs of ?GetValue@CCalendarGleamSwitchSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D75A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCalendarGleamSwitchSetting::GetValue(
        SystemSettings::DataModel::CCalendarGleamSwitchSetting *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
           (LPCSTR)L"GleamEnabled");
}
