/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D
 * Callers:
 *     ?_ShouldLoadShellExt@@YG?AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z @ 0x6991D07D (-_ShouldLoadShellExt@@YG-AW4ExtLoadPolicy@@ABU_GUID@@PBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YGXPBGH@Z @ 0x698F4597 (-_CacheEntry@@YGXPBGH@Z.c)
 *     ?IsEffectiveLowIL@@YGJXZ @ 0x698F462A (-IsEffectiveLowIL@@YGJXZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KGPAV1@XZ @ 0x6991CB7E (-Instance@Shell32LoggingTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x6991CD37 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QAEPAVShell32LoggingTelemetry@@P6AXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QAEXPBG0K0H@Z @ 0x6991CDCF (-ShellExtensionList_@Shell32LoggingTelemetry@@QAEXPBG0K0H@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CreateProcessWithImpersonation@@YGHPBGPAGPAU_SECURITY_ATTRIBUTES@@2HKPAX0PAU_STARTUPINFOW@@PAU_PROCESS_INFORMATION@@@Z @ 0x69ABEC3A (-CreateProcessWithImpersonation@@YGHPBGPAGPAU_SECURITY_ATTRIBUTES@@2HKPAX0PAU_STARTUPINFOW@@PAU_.c)
 *     ?GetQICacheEntry@@YGHPBG0PAUQICACHEENTRY@@@Z @ 0x69ABEE87 (-GetQICacheEntry@@YGHPBG0PAUQICACHEENTRY@@@Z.c)
 *     ?_CacheTimeValid@@YGHT_ULARGE_INTEGER@@@Z @ 0x69ABEECD (-_CacheTimeValid@@YGHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006 (-_PumpForCache@@YGXPBG@Z.c)
 */

BOOL __fastcall _QueryClassInterfaceAndOrLogData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v5; // esi
  BOOL v6; // ebx
  unsigned int v8; // edi
  HANDLE v9; // eax
  const unsigned __int16 *v10; // esi
  wil::TraceLoggingProvider *v11; // eax
  wil::TraceLoggingProvider *v12; // eax
  Shell32LoggingTelemetry *v13; // ecx
  WCHAR *v15; // ecx
  int v16; // edx
  WCHAR v17; // ax
  HRESULT v18; // eax
  const unsigned __int16 *v19; // [esp-20h] [ebp-644h]
  unsigned __int16 *v20; // [esp-1Ch] [ebp-640h]
  struct _SECURITY_ATTRIBUTES *v21; // [esp-18h] [ebp-63Ch]
  struct _SECURITY_ATTRIBUTES *v22; // [esp-14h] [ebp-638h]
  int v23; // [esp-10h] [ebp-634h]
  unsigned __int8 v24; // [esp-Ch] [ebp-630h]
  unsigned __int8 v25; // [esp-Ch] [ebp-630h]
  unsigned int v26; // [esp-Ch] [ebp-630h]
  _BYTE v27[12]; // [esp-8h] [ebp-62Ch]
  unsigned __int64 v28; // [esp-8h] [ebp-62Ch]
  struct _STARTUPINFOW *v29; // [esp+0h] [ebp-624h]
  const unsigned __int16 *v30; // [esp+0h] [ebp-624h]
  unsigned __int16 *v31; // [esp+4h] [ebp-620h]
  _DWORD v33[19]; // [esp+10h] [ebp-614h] BYREF
  int v34; // [esp+5Ch] [ebp-5C8h] BYREF
  HANDLE pvData[2]; // [esp+60h] [ebp-5C4h] BYREF
  union _ULARGE_INTEGER v36; // [esp+68h] [ebp-5BCh]
  int Data; // [esp+70h] [ebp-5B4h] BYREF
  HKEY phkResult; // [esp+74h] [ebp-5B0h] BYREF
  DWORD pcbData; // [esp+78h] [ebp-5ACh] BYREF
  unsigned __int16 *v40[2]; // [esp+7Ch] [ebp-5A8h] BYREF
  WCHAR Buffer[92]; // [esp+358h] [ebp-2CCh] BYREF
  WCHAR SubKey[168]; // [esp+410h] [ebp-214h] BYREF
  WCHAR Value[94]; // [esp+560h] [ebp-C4h] BYREF

  v5 = a5;
  v6 = 0;
  Data = (int)a4;
  v40[0] = a2;
  if ( a5 )
    goto LABEL_2;
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
    || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
  {
    v15 = SubKey;
    v16 = 167;
    do
    {
      if ( v16 == -2147483479 )
        break;
      v17 = *(WCHAR *)((char *)v15 + (char *)L"CLSID\\" - (char *)SubKey);
      if ( !v17 )
        break;
      *v15++ = v17;
      --v16;
    }
    while ( v16 );
    if ( !v16 )
      --v15;
    *v15 = 0;
    if ( !v16
      || StringCchCatW(a1, *(unsigned int *)&v27[8], v31) < 0
      || StringCchCatW(L"\\ShellFolder", *(unsigned int *)&v27[8], v31) < 0
      || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &phkResult) )
    {
LABEL_35:
      v8 = a3;
      goto LABEL_4;
    }
    v5 = 1;
    RegCloseKey(phkResult);
LABEL_2:
    if ( v5 == 1 )
    {
LABEL_3:
      v8 = 0xFFFF;
      goto LABEL_4;
    }
    goto LABEL_35;
  }
  v8 = a3;
  if ( a3 == 4 )
  {
    v5 = 1;
    goto LABEL_3;
  }
LABEL_4:
  if ( StringCchPrintfW(Value, 0x5Cu, L"%s %s 0x%X", a1, v40[0], v8) < 0 )
    return v6;
  phkResult = (HKEY)4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0,
          &v34,
          (LPDWORD)&phkResult) )
  {
    v6 = v34 != 0;
    goto LABEL_9;
  }
  pcbData = 16;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          8u,
          0,
          pvData,
          &pcbData)
    || !IsEffectiveLowIL() && GetQICacheEntry(pvData, *(const unsigned __int16 **)&v27[8], (struct QICACHEENTRY *)v31) )
  {
    v9 = pvData[0];
    if ( pvData[0] )
    {
LABEL_8:
      v6 = (BOOL)v9;
      goto LABEL_9;
    }
    if ( _CacheTimeValid(v36) )
    {
      v9 = pvData[0];
      goto LABEL_8;
    }
  }
  if ( v5 == 1 )
  {
    v6 = 1;
    _CacheEntry(Value, 1);
  }
  else if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    *(_DWORD *)&v27[4] = L"verclsid.exe";
    *(_DWORD *)v27 = 260;
    v18 = PathCchAppend(Buffer, *(size_t *)v27, *(PCWSTR *)&v27[8]);
    v10 = v40[0];
    if ( v18 >= 0 )
    {
      if ( StringCchPrintfW(
             (unsigned __int16 *)&v40[1],
             0x16Cu,
             (const unsigned __int16 *)&stru_698813E4,
             Buffer,
             a1,
             v40[0],
             v8) >= 0 )
      {
        *(_DWORD *)&v27[4] = 64;
        v33[0] = 68;
        memset(&v33[1], 0, *(size_t *)&v27[4]);
        if ( CreateProcessWithImpersonation(
               v19,
               v20,
               v21,
               v22,
               v23,
               v26,
               v33,
               (const unsigned __int16 *)pvData,
               v29,
               (struct _PROCESS_INFORMATION *)v31) )
        {
          if ( WaitForSingleObject(pvData[0], 0x3A98u) || !GetExitCodeProcess(pvData[0], &pcbData) )
            TerminateProcess(pvData[0], 2u);
          else
            v6 = pcbData == 0;
          CloseHandle(pvData[1]);
          CloseHandle(pvData[0]);
        }
        else if ( GetLastError() == 2 || GetLastError() == 1816 )
        {
          v6 = 1;
        }
      }
      _CacheEntry(Value, v6);
    }
    goto LABEL_10;
  }
LABEL_9:
  v10 = v40[0];
LABEL_10:
  v11 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(_lambda_90052516792dff814ee9b6d6900b895e_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v11, v24, *(unsigned __int64 *)v27) )
  {
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           L"HasFlushedShellExtCache",
           0x10u,
           0,
           v40,
           &pcbData)
      || !v40[0] )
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
        _PumpForCache(*(const unsigned __int16 **)&v27[8]);
        _PumpForCache(v30);
      }
    }
    else if ( v6 )
    {
      v12 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(_lambda_90052516792dff814ee9b6d6900b895e_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v12, v25, v28) )
      {
        Shell32LoggingTelemetry::Instance();
        Shell32LoggingTelemetry::ShellExtensionList_(v13, a1, v10, v8, (const unsigned __int16 *)Data, 0);
      }
    }
  }
  return v6;
}
