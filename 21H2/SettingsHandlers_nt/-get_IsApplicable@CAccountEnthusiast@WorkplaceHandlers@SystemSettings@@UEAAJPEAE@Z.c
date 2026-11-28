/*
 * XREFs of ?get_IsApplicable@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801444F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::get_IsApplicable(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        unsigned __int8 *a2)
{
  int Data; // [rsp+48h] [rbp+10h] BYREF
  DWORD cbData; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  Data = 0;
  cbData = 4;
  *a2 = 1;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Enrollment\\Settings", 0, 0x20019u, &hKey) )
  {
    if ( !RegQueryValueExW(hKey, L"EnableSettings", 0LL, 0LL, (LPBYTE)&Data, &cbData) && Data != 1 )
      *a2 = 0;
    RegCloseKey(hKey);
  }
  return 0LL;
}
