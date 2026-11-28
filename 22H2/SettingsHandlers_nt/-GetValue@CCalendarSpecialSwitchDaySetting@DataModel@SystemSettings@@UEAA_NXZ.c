/*
 * XREFs of ?GetValue@CCalendarSpecialSwitchDaySetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D7510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCalendarSpecialSwitchDaySetting::GetValue(
        SystemSettings::DataModel::CCalendarSpecialSwitchDaySetting *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
           (LPCSTR)L"HolidayEnabled");
}
