/*
 * XREFs of _RegenerateUserEnvironment@8 @ 0x69A1C470
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 *     _AppendNTPathWithAutoexecPath@12 @ 0x69A1BA5C (_AppendNTPathWithAutoexecPath@12.c)
 *     _CopyVariableToUserEnvironment@12 @ 0x69A1BCBC (_CopyVariableToUserEnvironment@12.c)
 *     _GetUserNameAndDomain@8 @ 0x69A1BDE8 (_GetUserNameAndDomain@8.c)
 *     _ProcessAutoexec@8 @ 0x69A1C073 (_ProcessAutoexec@8.c)
 *     _SetEnvironmentVariables@8 @ 0x69A1C7CD (_SetEnvironmentVariables@8.c)
 *     _SetSystemEnvironmentVariables@4 @ 0x69A1CB40 (_SetSystemEnvironmentVariables@4.c)
 *     _SetUserEnvironmentVariable@16 @ 0x69A1CE0B (_SetUserEnvironmentVariable@16.c)
 */

int __stdcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned int i; // esi
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  size_t v19; // [esp-Ch] [ebp-20C4h]
  size_t v20; // [esp+0h] [ebp-20B8h]
  const wchar_t *v21; // [esp+8h] [ebp-20B0h]
  HLOCAL hMem; // [esp+10h] [ebp-20A8h] BYREF
  HLOCAL v23; // [esp+14h] [ebp-20A4h] BYREF
  PWSTR Environment; // [esp+18h] [ebp-20A0h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-209Ch] BYREF
  PWSTR OldEnvironment; // [esp+20h] [ebp-2098h] BYREF
  WCHAR String; // [esp+24h] [ebp-2094h] BYREF
  DWORD pcbData; // [esp+28h] [ebp-2090h] BYREF
  DWORD nSize; // [esp+2Ch] [ebp-208Ch] BYREF
  DWORD pdwType; // [esp+30h] [ebp-2088h] BYREF
  DWORD dwDisposition; // [esp+34h] [ebp-2084h] BYREF
  WCHAR Buffer[16]; // [esp+38h] [ebp-2080h] BYREF
  wchar_t pszDest[36]; // [esp+58h] [ebp-2060h] BYREF
  _BYTE pvData[4104]; // [esp+A0h] [ebp-2018h] BYREF
  _BYTE v35[4108]; // [esp+10A8h] [ebp-1010h] BYREF

  nSize = 16;
  Environment = 0;
  hMem = 0;
  v23 = 0;
  *a1 = 0;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    CopyVariableToUserEnvironment((int)&Environment, L"SystemRoot", v2);
    CopyVariableToUserEnvironment((int)&Environment, L"SystemDrive", v3);
    CopyVariableToUserEnvironment((int)&Environment, L"ALLUSERSPROFILE", v4);
    CopyVariableToUserEnvironment((int)&Environment, L"PUBLIC", v5);
    CopyVariableToUserEnvironment((int)&Environment, L"ProgramData", v6);
    if ( GetComputerNameW(Buffer, &nSize) )
      SetUserEnvironmentVariable(&Environment, L"COMPUTERNAME", Buffer, 1);
    if ( GetUserNameAndDomain((WCHAR **)&v23, (WCHAR **)&hMem, (int)a1) )
    {
      SetUserEnvironmentVariable(&Environment, L"USERNAME", hMem, 1);
      SetUserEnvironmentVariable(&Environment, L"USERDOMAIN", v23, 1);
      LocalFree(hMem);
      LocalFree(v23);
    }
    CopyVariableToUserEnvironment((int)&Environment, L"USERDNSDOMAIN", v7);
    CopyVariableToUserEnvironment((int)&Environment, L"HOMEDRIVE", v8);
    CopyVariableToUserEnvironment((int)&Environment, L"HOMESHARE", v9);
    CopyVariableToUserEnvironment((int)&Environment, L"HOMEPATH", v10);
    CopyVariableToUserEnvironment((int)&Environment, L"USERPROFILE", v11);
    CopyVariableToUserEnvironment((int)&Environment, L"APPDATA", v12);
    CopyVariableToUserEnvironment((int)&Environment, L"LOCALAPPDATA", v13);
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &phkResult) )
    {
      for ( i = 0; i < 4; i += 2 )
      {
        pcbData = 4098;
        if ( !SHQueryValueExW(phkResult, (LPCWSTR)off_69D42348[i].unused, 0, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, v35, 2049);
          SetUserEnvironmentVariable(&Environment, off_69D4234C[i], v35, 1);
        }
      }
      RegCloseKey(phkResult);
    }
    SetSystemEnvironmentVariables(&Environment);
    StringCchCopyW((STRSAFE_LPWSTR)L"1", v20, v21);
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0,
            0,
            0x2001Fu,
            0,
            &phkResult,
            &dwDisposition) )
    {
      pcbData = 4;
      if ( SHQueryValueExW(phkResult, L"ParseAutoexec", 0, &pdwType, &String, &pcbData) )
      {
        v15 = lstrlenW(&String);
        RegSetValueExW(phkResult, L"ParseAutoexec", 0, 1u, (const BYTE *)&String, 2 * v15 + 2);
      }
      RegCloseKey(phkResult);
    }
    if ( String == 49 )
      ProcessAutoexec();
    SetEnvironmentVariables(&Environment, L"Environment");
    SetEnvironmentVariables(&Environment, L"Volatile Environment");
    AppendNTPathWithAutoexecPath(&Environment, v16);
    HIDWORD(v19) = L"Volatile Environment\\%lu";
    LODWORD(v19) = 33;
    if ( StringCchPrintfW(pszDest, v19, (STRSAFE_LPCWSTR)NtCurrentPeb()->TlsExpansionBitmapBits[1]) >= 0 )
      SetEnvironmentVariables(&Environment, pszDest);
    if ( !a2 )
      goto LABEL_23;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v17 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_23:
      *a1 = Environment;
      return 1;
    }
  }
  return 0;
}
