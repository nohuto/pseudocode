/*
 * XREFs of ?SetValue@CCalendarWeatherSwitchSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D8450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCalendarWeatherSwitchSetting::SetValue(
        SystemSettings::DataModel::CCalendarWeatherSwitchSetting *this,
        unsigned __int8 a2)
{
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
    L"WeatherEnabled",
    4u,
    &pvData,
    4u);
  return 0LL;
}
