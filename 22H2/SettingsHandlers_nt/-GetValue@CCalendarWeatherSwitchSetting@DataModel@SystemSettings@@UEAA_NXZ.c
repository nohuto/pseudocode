/*
 * XREFs of ?GetValue@CCalendarWeatherSwitchSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D7630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCalendarWeatherSwitchSetting::GetValue(
        SystemSettings::DataModel::CCalendarWeatherSwitchSetting *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
           (LPCSTR)L"WeatherEnabled");
}
