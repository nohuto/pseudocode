/*
 * XREFs of ReadGpPolicyDword @ 0x140014464
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140014160 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReadGpPolicyDword(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 Type; // [rsp+40h] [rbp+8h] BYREF
  __int64 cbData; // [rsp+48h] [rbp+10h] BYREF
  unsigned int Data; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  Data = a3;
  cbData = a2;
  Type = a1;
  hKey = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         0,
         0x20019u,
         &hKey)
    || (Data = 0,
        LODWORD(Type) = 0,
        LODWORD(cbData) = 4,
        RegQueryValueExW(hKey, L"MaxDevicePasswordFailedAttempts", 0LL, (LPDWORD)&Type, (LPBYTE)&Data, (LPDWORD)&cbData)) )
  {
    v3 = 0;
  }
  else
  {
    v3 = Data;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
