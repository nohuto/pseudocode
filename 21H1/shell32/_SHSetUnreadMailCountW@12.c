/*
 * XREFs of _SHSetUnreadMailCountW@12 @ 0x69A67390
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHSetUnreadMailCountW(LPCWSTR pszMailAddress, DWORD dwCount, LPCWSTR pszShellExecuteCommand)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // esi
  unsigned __int16 *v5; // edi
  HRESULT v6; // esi
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  bool v9; // cc
  LSTATUS v10; // eax
  int v11; // esi
  const unsigned __int16 *v13; // [esp-4h] [ebp-41Ch]
  HKEY phkResult; // [esp+4h] [ebp-414h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+8h] [ebp-410h] BYREF
  DWORD dwDisposition; // [esp+10h] [ebp-408h] BYREF
  WCHAR SubKey[512]; // [esp+14h] [ebp-404h] BYREF

  v5 = (unsigned __int16 *)pszShellExecuteCommand;
  if ( pszMailAddress && pszShellExecuteCommand )
  {
    v13 = v4;
    v6 = StringCchPrintfW(
           (va_list)pszShellExecuteCommand,
           SubKey,
           512,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
           pszMailAddress);
    if ( v6 < 0 )
      return v6;
    v7 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 2u, 0, &phkResult, &dwDisposition);
    if ( v7 )
    {
      if ( v7 > 0 )
        return (unsigned __int16)v7 | 0x80070000;
      else
        return v7;
    }
    v8 = RegSetValueExW(phkResult, L"MessageCount", 0, 4u, (const BYTE *)&dwCount, 4u);
    v9 = v8 <= 0;
    if ( v8
      || (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v8 = RegSetValueExW(phkResult, L"TimeStamp", 0, 3u, (const BYTE *)&SystemTimeAsFileTime, 8u),
          v9 = v8 <= 0,
          v8) )
    {
      if ( v9 )
      {
        v6 = v8;
        goto LABEL_18;
      }
      v11 = (unsigned __int16)v8;
    }
    else
    {
      if ( !PathUnExpandEnvStringsW(v5, SubKey, 0x200u) )
        v6 = StringCchCopyW(512, (char *)SubKey, v5, v3, v13);
      if ( v6 < 0 )
        goto LABEL_18;
      v10 = RegSetValueExW(phkResult, L"Application", 0, 1u, (const BYTE *)SubKey, 2 * wcslen(SubKey) + 2);
      v6 = v10;
      if ( !v10 )
      {
        v6 = 0;
LABEL_18:
        RegCloseKey(phkResult);
        return v6;
      }
      if ( v10 <= 0 )
        goto LABEL_18;
      v11 = (unsigned __int16)v10;
    }
    v6 = v11 | 0x80070000;
    goto LABEL_18;
  }
  return -2147024809;
}
