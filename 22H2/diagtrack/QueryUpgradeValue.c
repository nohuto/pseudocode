/*
 * XREFs of QueryUpgradeValue @ 0x180248B50
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B12C4 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall QueryUpgradeValue(__int64 a1)
{
  BOOL v1; // ebx
  __int64 Type; // [rsp+50h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+10h] BYREF
  int Data; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  Type = a1;
  v1 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 1u, &hKey) )
  {
    Data = 0;
    cbData = 4;
    LODWORD(Type) = 0;
    if ( !RegQueryValueExW(hKey, L"Upgrade", 0LL, (LPDWORD)&Type, (LPBYTE)&Data, &cbData) )
      v1 = Type == 4;
    RegCloseKey(hKey);
  }
  return v1;
}
