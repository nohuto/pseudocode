/*
 * XREFs of ?_NoDriveAutorunTweak@@YGXXZ @ 0x69A94D89
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall _NoDriveAutorunTweak()
{
  LSTATUS v0; // eax
  int v1; // eax
  HKEY phkResult; // [esp+4h] [ebp-14h] BYREF
  DWORD dwDisposition; // [esp+8h] [ebp-10h] BYREF
  DWORD cbData; // [esp+Ch] [ebp-Ch] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-8h] BYREF

  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
          0,
          0,
          0,
          0x2001Bu,
          0,
          &phkResult,
          &dwDisposition) )
  {
    cbData = 4;
    v0 = RegQueryValueExW(phkResult, L"NoDriveTypeAutoRun", 0, 0, Data, &cbData);
    v1 = v0 == 0 ? *(_DWORD *)Data : 0;
    *(_DWORD *)Data = v1;
    if ( v1 == 149 || !v1 )
    {
      *(_DWORD *)Data = 145;
      RegSetValueExW(phkResult, L"NoDriveTypeAutoRun", 0, 4u, Data, 4u);
    }
    RegCloseKey(phkResult);
  }
}
