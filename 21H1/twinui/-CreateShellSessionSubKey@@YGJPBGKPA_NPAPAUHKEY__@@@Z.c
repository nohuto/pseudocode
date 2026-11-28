/*
 * XREFs of ?CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z @ 0x100EDE8D
 * Callers:
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x100ED3DB (-InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 * Callees:
 *     ?CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z @ 0x100EDFD3 (-CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z.c)
 */

int __userpurge CreateShellSessionSubKey@<eax>(
        REGSAM a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        HKEY *a4,
        bool *a5,
        HKEY *a6)
{
  signed int ShellSessionKey; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  unsigned int v10; // [esp+0h] [ebp-20h]
  HKEY *v11; // [esp+4h] [ebp-1Ch]
  DWORD dwDisposition; // [esp+Ch] [ebp-14h] BYREF
  LPCWSTR lpSubKey; // [esp+10h] [ebp-10h]
  REGSAM samDesired; // [esp+14h] [ebp-Ch]
  HKEY hKey; // [esp+18h] [ebp-8h]
  HKEY phkResult; // [esp+1Ch] [ebp-4h] BYREF

  samDesired = a1;
  lpSubKey = a2;
  if ( a3 )
    *(_BYTE *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  ShellSessionKey = CreateShellSessionKey(v10, v11);
  if ( ShellSessionKey >= 0 )
  {
    v7 = RegCreateKeyExW(hKey, lpSubKey, 0, 0, 1u, samDesired, 0, &phkResult, &dwDisposition);
    ShellSessionKey = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      ShellSessionKey = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      if ( a4 )
        *a4 = phkResult;
      else
        RegCloseKey(phkResult);
      if ( a3 )
        *(_BYTE *)a3 = dwDisposition == 1;
    }
    RegCloseKey(hKey);
  }
  return ShellSessionKey;
}
