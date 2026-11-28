/*
 * XREFs of ?SetValue@CCalendarGleamSwitchSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D83C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCalendarGleamSwitchSetting::SetValue(
        SystemSettings::DataModel::CCalendarGleamSwitchSetting *this,
        unsigned __int8 a2)
{
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
    L"GleamEnabled",
    4u,
    &pvData,
    4u);
  return 0LL;
}
