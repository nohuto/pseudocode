/*
 * XREFs of RegenerateUserEnvironment @ 0x1801DB770
 * Callers:
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1801D72EC @ 0x1801D72EC (sub_1801D72EC.c)
 *     sub_1801DAB14 @ 0x1801DAB14 (sub_1801DAB14.c)
 *     sub_1801DAEA4 @ 0x1801DAEA4 (sub_1801DAEA4.c)
 *     sub_1801DB040 @ 0x1801DB040 (sub_1801DB040.c)
 *     sub_1801DB284 @ 0x1801DB284 (sub_1801DB284.c)
 *     sub_1801DBC30 @ 0x1801DBC30 (sub_1801DBC30.c)
 *     sub_1801DBFCC @ 0x1801DBFCC (sub_1801DBFCC.c)
 *     sub_1801DC2BC @ 0x1801DC2BC (sub_1801DC2BC.c)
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
  char DstBuf[80]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[4112]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR szLongPath[2056]; // [rsp+1110h] [rbp+1010h] BYREF

  nSize = 16;
  *a1 = 0LL;
  Environment = 0LL;
  hMem = 0LL;
  v15 = 0LL;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    sub_1801DAEA4(&Environment, L"SystemRoot");
    sub_1801DAEA4(&Environment, L"SystemDrive");
    sub_1801DAEA4(&Environment, L"ALLUSERSPROFILE");
    sub_1801DAEA4(&Environment, L"PUBLIC");
    sub_1801DAEA4(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
      sub_1801DC2BC(&Environment, L"COMPUTERNAME", Buffer);
    if ( (unsigned int)sub_1801DB040((WCHAR **)&hMem, (WCHAR **)&v15) )
    {
      sub_1801DC2BC(&Environment, L"USERNAME", (LPCWSTR)hMem);
      sub_1801DC2BC(&Environment, L"USERDOMAIN", (LPCWSTR)v15);
      LocalFree(hMem);
      LocalFree(v15);
    }
    sub_1801DAEA4(&Environment, L"USERDNSDOMAIN");
    sub_1801DAEA4(&Environment, L"HOMEDRIVE");
    sub_1801DAEA4(&Environment, L"HOMESHARE");
    sub_1801DAEA4(&Environment, L"HOMEPATH");
    sub_1801DAEA4(&Environment, L"USERPROFILE");
    sub_1801DAEA4(&Environment, L"APPDATA");
    sub_1801DAEA4(&Environment, L"LOCALAPPDATA");
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hkey) )
    {
      v4 = (LPCWSTR *)off_1806FFF38;
      v5 = 6LL;
      do
      {
        v6 = *(v4 - 1);
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, v6, 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, szLongPath, 2049LL);
          sub_1801DC2BC(&Environment, *v4, szLongPath);
        }
        v4 += 2;
        --v5;
      }
      while ( v5 );
      RegCloseKey(hkey);
    }
    sub_1801DBFCC(&Environment);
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
      sub_1801DB284(&Environment);
    sub_1801DBC30(&Environment);
    sub_1801DBC30(&Environment);
    sub_1801DAB14(&Environment);
    if ( (int)sub_1801D72EC(DstBuf, 33LL, (const char *)L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId) >= 0 )
      sub_1801DBC30(&Environment);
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
