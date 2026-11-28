/*
 * XREFs of RegenerateUserEnvironment @ 0x1801D9660
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800933B4 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     StringCchPrintfW @ 0x1801D51DC (StringCchPrintfW.c)
 *     AppendNTPathWithAutoexecPath @ 0x1801D8A04 (AppendNTPathWithAutoexecPath.c)
 *     CopyVariableToUserEnvironment @ 0x1801D8D94 (CopyVariableToUserEnvironment.c)
 *     GetUserNameAndDomain @ 0x1801D8F30 (GetUserNameAndDomain.c)
 *     ProcessAutoexec @ 0x1801D9174 (ProcessAutoexec.c)
 *     SetEnvironmentVariables @ 0x1801D9B20 (SetEnvironmentVariables.c)
 *     SetSystemEnvironmentVariables @ 0x1801D9EBC (SetSystemEnvironmentVariables.c)
 *     SetUserEnvironmentVariable @ 0x1801DA1AC (SetUserEnvironmentVariable.c)
 */

__int64 __fastcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  LPCWSTR *v4; // rbx
  __int64 v5; // rdi
  const WCHAR *v6; // rdx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 result; // rax
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v15; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR Environment; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  PWSTR OldEnvironment; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String[2]; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD nSize; // [rsp+80h] [rbp-80h] BYREF
  DWORD pdwType; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t pszDest[40]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[4112]; // [rsp+100h] [rbp+0h] BYREF
  wchar_t pszSrc[2056]; // [rsp+1110h] [rbp+1010h] BYREF

  nSize = 16;
  *a1 = 0LL;
  Environment = 0LL;
  hMem = 0LL;
  v15 = 0LL;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    CopyVariableToUserEnvironment(&Environment, L"SystemRoot");
    CopyVariableToUserEnvironment(&Environment, L"SystemDrive");
    CopyVariableToUserEnvironment(&Environment, L"ALLUSERSPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"PUBLIC");
    CopyVariableToUserEnvironment(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
      SetUserEnvironmentVariable(&Environment, L"COMPUTERNAME", Buffer);
    if ( (unsigned int)GetUserNameAndDomain((WCHAR **)&hMem, (WCHAR **)&v15) )
    {
      SetUserEnvironmentVariable(&Environment, L"USERNAME", (STRSAFE_LPCWSTR)hMem);
      SetUserEnvironmentVariable(&Environment, L"USERDOMAIN", (STRSAFE_LPCWSTR)v15);
      LocalFree(hMem);
      LocalFree(v15);
    }
    CopyVariableToUserEnvironment(&Environment, L"USERDNSDOMAIN");
    CopyVariableToUserEnvironment(&Environment, L"HOMEDRIVE");
    CopyVariableToUserEnvironment(&Environment, L"HOMESHARE");
    CopyVariableToUserEnvironment(&Environment, L"HOMEPATH");
    CopyVariableToUserEnvironment(&Environment, L"USERPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"APPDATA");
    CopyVariableToUserEnvironment(&Environment, L"LOCALAPPDATA");
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hkey) )
    {
      v4 = (LPCWSTR *)off_1806FEF38;
      v5 = 6LL;
      do
      {
        v6 = *(v4 - 1);
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, v6, 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, pszSrc, 2049LL);
          SetUserEnvironmentVariable(&Environment, *v4, pszSrc);
        }
        v4 += 2;
        --v5;
      }
      while ( v5 );
      RegCloseKey(hkey);
    }
    SetSystemEnvironmentVariables(&Environment);
    v7 = 2LL;
    v8 = String;
    do
    {
      if ( v7 == -2147483644 )
        break;
      v9 = *(WCHAR *)((char *)v8 + (char *)L"1" - (char *)String);
      if ( !v9 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 );
    v10 = v8 - 1;
    if ( v7 )
      v10 = v8;
    *v10 = 0;
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            &dwDisposition) )
    {
      pcbData = 4;
      if ( SHQueryValueExW(hkey, L"ParseAutoexec", 0LL, &pdwType, String, &pcbData) )
      {
        v11 = lstrlenW(String);
        RegSetValueExW(hkey, L"ParseAutoexec", 0, 1u, (const BYTE *)String, 2 * v11 + 2);
      }
      RegCloseKey(hkey);
    }
    if ( String[0] == 49 )
      ProcessAutoexec(&Environment);
    SetEnvironmentVariables(&Environment);
    SetEnvironmentVariables(&Environment);
    AppendNTPathWithAutoexecPath(&Environment);
    if ( StringCchPrintfW(pszDest, 0x21uLL, L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId) >= 0 )
      SetEnvironmentVariables(&Environment);
    if ( !a2 )
      goto LABEL_29;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v12 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_29:
      result = 1LL;
      *a1 = Environment;
      return result;
    }
  }
  return 0LL;
}
