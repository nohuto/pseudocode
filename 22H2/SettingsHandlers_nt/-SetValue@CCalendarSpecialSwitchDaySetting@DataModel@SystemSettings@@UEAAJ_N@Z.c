/*
 * XREFs of ?SetValue@CCalendarSpecialSwitchDaySetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D7550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCalendarSpecialSwitchDaySetting::SetValue(
        SystemSettings::DataModel::CCalendarSpecialSwitchDaySetting *this,
        unsigned __int8 a2)
{
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
    L"HolidayEnabled",
    4u,
    &pvData,
    4u);
  return 0LL;
}
