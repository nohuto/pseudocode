/*
 * XREFs of sub_180083370 @ 0x180083370
 * Callers:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     sub_18001585C @ 0x18001585C (sub_18001585C.c)
 *     sub_180015968 @ 0x180015968 (sub_180015968.c)
 *     sub_180082E58 @ 0x180082E58 (sub_180082E58.c)
 *     sub_180083908 @ 0x180083908 (sub_180083908.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801293F0 @ 0x1801293F0 (sub_1801293F0.c)
 *     sub_1802AE18C @ 0x1802AE18C (sub_1802AE18C.c)
 *     sub_1802AE51C @ 0x1802AE51C (sub_1802AE51C.c)
 *     sub_1802AE58C @ 0x1802AE58C (sub_1802AE58C.c)
 *     sub_1802AE7C0 @ 0x1802AE7C0 (sub_1802AE7C0.c)
 */

__int64 __fastcall sub_180083370(__int64 a1, const WCHAR *a2, int a3, __int64 a4, int a5)
{
  int v5; // esi
  int v6; // r14d
  unsigned int v9; // edi
  unsigned __int64 v10; // r15
  const wchar_t *v11; // rbx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  char *v18; // r8
  WCHAR v19; // ax
  WCHAR *v20; // rax
  __int64 v21; // rcx
  unsigned int hProcess; // eax
  _DWORD *v23; // rcx
  int v25; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v26[8]; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION phkResult; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h] BYREF
  DWORD ExitCode; // [rsp+A0h] [rbp-60h] BYREF
  int Data; // [rsp+A8h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvData[3]; // [rsp+B4h] [rbp-4Ch] BYREF
  _STARTUPINFOW v35; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v30 = a1;
  v6 = a3;
  v29 = a2;
  Data = a3;
  v28 = a4;
  v9 = 0;
  if ( a5 )
  {
LABEL_27:
    if ( v5 != 1 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) != 2
    && CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) != 2 )
  {
    if ( v6 != 4 )
      goto LABEL_29;
    v5 = 1;
LABEL_28:
    v6 = 0xFFFF;
    Data = 0xFFFF;
    goto LABEL_29;
  }
  v10 = 0xFFFFFFFF80000000uLL;
  v11 = L"CLSID\\";
  if ( (unsigned __int8)sub_1801293F0() )
  {
    v10 = -2147483646LL;
    v11 = L"Software\\Classes\\CLSID\\";
  }
  if ( (int)sub_180092E30(SubKey, 167LL, v11) >= 0 && (int)sub_1800AF960(SubKey, 167LL, a1) >= 0 )
  {
    v12 = 167LL;
    v13 = SubKey;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = v12 ? 167 - v12 : 0LL;
    if ( v12 )
    {
      v15 = &SubKey[v14];
      v16 = 167 - v14;
      if ( 167 != v14 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L"\\ShellFolder" - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v15 = v19;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 1;
      if ( v16 )
        v20 = v15;
      *v20 = 0;
      if ( v16 )
      {
        if ( !RegOpenKeyExW((HKEY)v10, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
        {
          v5 = 1;
          RegCloseKey((HKEY)phkResult.hProcess);
          goto LABEL_27;
        }
      }
    }
  }
LABEL_29:
  if ( (int)sub_180093F10(Value, 92LL, L"%s %s 0x%X", a1, a2, v6) < 0 )
    return v9;
  pcbData = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          pvData,
          &pcbData) )
  {
    LOBYTE(v9) = pvData[0] != 0;
    goto LABEL_55;
  }
  ExitCode = 16;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          8u,
          0LL,
          &phkResult,
          &ExitCode)
    || !(unsigned int)sub_180015968()
    && (unsigned int)sub_1802AE51C(
                       L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                       Value) )
  {
    hProcess = (unsigned int)phkResult.hProcess;
    if ( !LODWORD(phkResult.hProcess) )
    {
      if ( !(unsigned int)sub_1802AE58C(phkResult.hThread) )
        goto LABEL_38;
      hProcess = (unsigned int)phkResult.hProcess;
    }
    v9 = hProcess;
    goto LABEL_55;
  }
LABEL_38:
  if ( v5 == 1 )
    goto LABEL_39;
  if ( GetSystemDirectoryW(SubKey, 0x104u) && PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    if ( (int)sub_180093F10(CommandLine, 364LL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) < 0 )
      goto LABEL_40;
    v35.cb = 104;
    memset(&v35.lpReserved, 0, 0x60uLL);
    if ( (unsigned int)sub_1802AE18C(SubKey, CommandLine, a1, (int)a2, v6, v25, &v35, &phkResult) )
    {
      if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
        TerminateProcess(phkResult.hProcess, 2u);
      else
        LOBYTE(v9) = ExitCode == 0;
      CloseHandle(phkResult.hThread);
      CloseHandle(phkResult.hProcess);
      goto LABEL_40;
    }
    if ( GetLastError() != 2 && GetLastError() != 1816 )
    {
LABEL_40:
      sub_18001585C(Value, v9);
      goto LABEL_55;
    }
LABEL_39:
    v9 = 1;
    goto LABEL_40;
  }
LABEL_55:
  v23 = *(_DWORD **)(sub_180083908(v21, sub_1801110C0) + 8);
  if ( v23 && *v23 )
  {
    ExitCode = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           L"HasFlushedShellExtCache",
           0x10u,
           0LL,
           &phkResult,
           &ExitCode)
      || !LODWORD(phkResult.hProcess) )
    {
      Data = 1;
      if ( !RegSetKeyValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
              L"HasFlushedShellExtCache",
              4u,
              &Data,
              4u) )
      {
        sub_1802AE7C0(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
        sub_1802AE7C0(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
      }
    }
    else if ( v9 )
    {
      v26[0] = 0;
      sub_180082E58(&v30, (__int64 *)&v29, &Data, &v28, v26);
    }
  }
  return v9;
}
