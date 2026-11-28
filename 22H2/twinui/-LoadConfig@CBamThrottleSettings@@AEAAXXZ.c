/*
 * XREFs of ?LoadConfig@CBamThrottleSettings@@AEAAXXZ @ 0x180081204
 * Callers:
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180080E20 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::LoadConfig(CBamThrottleSettings *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY hKey; // [rsp+50h] [rbp-10h] BYREF
  DWORD Type; // [rsp+78h] [rbp+18h] BYREF
  int Data; // [rsp+80h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+28h] BYREF

  hKey = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BamThrottling",
         0,
         0LL,
         0,
         0x20019u,
         0LL,
         &hKey,
         0LL);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    cbData = 4;
    v4 = RegQueryValueExW(hKey, L"WindowSyncPeriodMs", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 && Type == 4 && (unsigned int)(Data - 1000) <= 0xE678 )
      *((_DWORD *)this + 83) = Data;
    v6 = RegQueryValueExW(hKey, L"DisableWindowHinting", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 && Type == 4 && Data )
      *((_DWORD *)this + 84) = 1;
  }
  if ( hKey )
    RegCloseKey(hKey);
}
