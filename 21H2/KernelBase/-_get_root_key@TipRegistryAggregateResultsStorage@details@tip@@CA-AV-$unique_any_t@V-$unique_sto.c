/*
 * XREFs of ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B0718
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AC27C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B08F4 (-_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x1800B2364 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B23F0 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExW @ 0x180028580 (RegCreateKeyExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D670 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetPersistedRegistryLocationW @ 0x18006AF20 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6E6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

PHKEY __fastcall tip::details::TipRegistryAggregateResultsStorage::_get_root_key(PHKEY phkResult)
{
  WCHAR v2; // ax
  WCHAR *v3; // rax
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 v6; // rax
  WCHAR *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  char *v10; // r9
  WCHAR v11; // ax
  WCHAR *v12; // rax
  int v13; // eax
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *phkResult = 0LL;
  if ( (GetPersistedRegistryLocationW(L"TipRootKey", L"SYSTEM\\Software\\Microsoft\\TIP", SubKey, 0x208u, 0LL) & 0x80000000) == 0 )
  {
    v2 = SubKey[0];
  }
  else
  {
    v2 = 0;
    SubKey[0] = 0;
  }
  if ( v2 )
  {
    v3 = SubKey;
    v4 = 260LL;
    do
    {
      if ( !*v3 )
        break;
      ++v3;
      --v4;
    }
    while ( v4 );
    v5 = v4 == 0 ? (const char *)0x80070057LL : 0LL;
    if ( v4 )
      v6 = 260 - v4;
    else
      v6 = 0LL;
    if ( !v4 )
      goto LABEL_25;
    v7 = &SubKey[v6];
    v8 = 260 - v6;
    if ( v6 != 260 )
    {
      v9 = 2147483646LL;
      v10 = (char *)((char *)L"\\" - (char *)v7);
      do
      {
        if ( !v9 )
          break;
        v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v7 = v11;
        --v9;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v12 = v7 - 1;
    if ( v8 )
      v12 = v7;
    *v12 = 0;
    v5 = v8 == 0 ? (const char *)0x8007007ALL : 0LL;
    if ( !v8 )
    {
LABEL_25:
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        60LL,
        (__int64)"mincore\\testinproduction\\include\\tip_storage_durable.h",
        v5);
      JUMPOUT(0x1800B08ECLL);
    }
    v13 = StringCchCatW(SubKey, 260LL, (char *)L"AggregateResults");
    if ( v13 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        61LL,
        (__int64)"mincore\\testinproduction\\include\\tip_storage_durable.h",
        (const char *)(unsigned int)v13);
      __debugbreak();
    }
    if ( SubKey[0] )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        phkResult,
        0LL);
      RegCreateKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    }
  }
  return phkResult;
}
