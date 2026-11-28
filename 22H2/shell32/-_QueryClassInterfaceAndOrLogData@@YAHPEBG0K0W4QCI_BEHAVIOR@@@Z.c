/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180039554
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x180039250 (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180008AC4 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x180008BD0 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x18003903C (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18003974C (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x1802ACE3C (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x1802AD1CC (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x1802AD23C (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x1802AD470 (-_PumpForCache@@YAXPEBG@Z.c)
 */

__int64 __fastcall _QueryClassInterfaceAndOrLogData(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v5; // esi
  int v6; // r14d
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned int hProcess; // eax
  _DWORD *v12; // rcx
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rax
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  char *v24; // rax
  WCHAR v25; // r8
  WCHAR *v26; // rax
  struct _SECURITY_ATTRIBUTES *v27; // r8
  struct _SECURITY_ATTRIBUTES *v28; // r9
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v30; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _PROCESS_INFORMATION phkResult; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v33; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v34; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v35; // [rsp+90h] [rbp-70h] BYREF
  DWORD ExitCode; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int Data; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v38; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvData[3]; // [rsp+B4h] [rbp-4Ch] BYREF
  struct _STARTUPINFOW v40; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v35 = a1;
  v6 = a3;
  v34 = a2;
  Data = a3;
  v33 = a4;
  v9 = 0;
  if ( a5 )
  {
LABEL_2:
    if ( v5 != 1 )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
    || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
  {
    v14 = 167LL;
    v15 = SubKey;
    do
    {
      if ( v14 == -2147483479 )
        break;
      v16 = *(WCHAR *)((char *)v15 + (char *)L"CLSID\\" - (char *)SubKey);
      if ( !v16 )
        break;
      *v15++ = v16;
      --v14;
    }
    while ( v14 );
    v17 = v15 - 1;
    if ( v14 )
      v17 = v15;
    *v17 = 0;
    if ( v14 && (int)StringCchCatW(SubKey, 0xA7uLL, a1) >= 0 )
    {
      v18 = 167LL;
      v19 = SubKey;
      do
      {
        if ( !*v19 )
          break;
        ++v19;
        --v18;
      }
      while ( v18 );
      v20 = v18 ? 167 - v18 : 0LL;
      if ( v18 )
      {
        v21 = &SubKey[v20];
        v22 = 167 - v20;
        if ( 167 != v20 )
        {
          v23 = 2147483646LL;
          v24 = (char *)((char *)L"\\ShellFolder" - (char *)v21);
          do
          {
            if ( !v23 )
              break;
            v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v21 = v25;
            --v23;
            ++v21;
            --v22;
          }
          while ( v22 );
        }
        v26 = v21 - 1;
        if ( v22 )
          v26 = v21;
        *v26 = 0;
        if ( v22 )
        {
          if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
          {
            v5 = 1;
            RegCloseKey((HKEY)phkResult.hProcess);
            goto LABEL_2;
          }
        }
      }
    }
  }
  else if ( v6 == 4 )
  {
    v5 = 1;
LABEL_3:
    v6 = 0xFFFF;
    Data = 0xFFFF;
  }
LABEL_4:
  if ( (int)StringCchPrintfW(Value, 0x5CuLL, L"%s %s 0x%X", a1, a2, v6) < 0 )
    return v9;
  v38 = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          pvData,
          &v38) )
  {
    LOBYTE(v9) = pvData[0] != 0;
    goto LABEL_9;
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
    || !(unsigned int)IsEffectiveLowIL()
    && (unsigned int)GetQICacheEntry(
                       L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                       Value,
                       (struct QICACHEENTRY *)&phkResult) )
  {
    hProcess = (unsigned int)phkResult.hProcess;
    if ( LODWORD(phkResult.hProcess) )
    {
LABEL_8:
      v9 = hProcess;
      goto LABEL_9;
    }
    if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)phkResult.hThread) )
    {
      hProcess = (unsigned int)phkResult.hProcess;
      goto LABEL_8;
    }
  }
  if ( v5 == 1 )
    goto LABEL_18;
  if ( GetSystemDirectoryW(SubKey, 0x104u) && PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    LODWORD(pcbData) = v6;
    if ( (int)StringCchPrintfW(CommandLine, 0x16CuLL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) < 0 )
      goto LABEL_19;
    v40.cb = 104;
    memset_0(&v40.lpReserved, 0, 0x60uLL);
    if ( (unsigned int)CreateProcessWithImpersonation(
                         SubKey,
                         CommandLine,
                         v27,
                         v28,
                         (int)a1,
                         (unsigned int)a2,
                         pcbData,
                         v30,
                         &v40,
                         &phkResult) )
    {
      if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
        TerminateProcess(phkResult.hProcess, 2u);
      else
        LOBYTE(v9) = ExitCode == 0;
      CloseHandle(phkResult.hThread);
      CloseHandle(phkResult.hProcess);
      goto LABEL_19;
    }
    if ( GetLastError() != 2 && GetLastError() != 1816 )
    {
LABEL_19:
      _CacheEntry(Value, v9);
      goto LABEL_9;
    }
LABEL_18:
    v9 = 1;
    goto LABEL_19;
  }
LABEL_9:
  v12 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                       v10,
                       _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                   + 8);
  if ( v12 && *v12 )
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
        _PumpForCache(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
        _PumpForCache(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
      }
    }
    else if ( v9 )
    {
      v31[0] = 0;
      Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        &v35,
        &v34,
        &Data,
        &v33,
        v31);
    }
  }
  return v9;
}
