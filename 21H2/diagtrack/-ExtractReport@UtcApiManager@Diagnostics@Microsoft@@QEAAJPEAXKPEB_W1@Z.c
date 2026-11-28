/*
 * XREFs of ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEB_W1@Z @ 0x1801C7624
 * Callers:
 *     UtcWerHelperApi_ExtractReport @ 0x180243BF0 (UtcWerHelperApi_ExtractReport.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007EB4C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180145D54 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BFCA4 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU-$integral_const.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801CE204 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D401C (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ExtractReport(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        REPORT_STORE_TYPES a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  int ApiSession; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  HRESULT v15; // eax
  const char *v16; // r9
  int Report; // eax
  const char *v18; // r9
  int ReportFiles; // eax
  const char *v20; // r9
  const char *v21; // r9
  char *v22; // [rsp+30h] [rbp-38h] BYREF
  PVOID phReportStore; // [rsp+38h] [rbp-30h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-28h] BYREF
  char v25; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v9 = ApiSession;
    if ( ApiSession < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13DF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      return v9;
    }
    if ( a4 && a5 )
    {
      v22 = 0LL;
      v24[1] = (__int64)&v22;
      v25 = 1;
      v12 = Microsoft::Diagnostics::UtcApiManager::ImpersonateIfNonAdmin(v8, &v22);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13F8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v12);
        if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x13F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v14);
          __debugbreak();
        }
LABEL_21:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v22);
        return v13;
      }
      phReportStore = 0LL;
      v15 = WerStoreOpen(a3, &phReportStore);
      v13 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13FB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v15);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x13F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v16);
          __debugbreak();
        }
        goto LABEL_21;
      }
      v24[0] = 0LL;
      Report = WerpLoadReport(phReportStore, a4, v24, 0LL, 0);
      v13 = Report;
      if ( Report < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)Report);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x13F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v18);
          __debugbreak();
        }
        goto LABEL_21;
      }
      ReportFiles = WerpExtractReportFiles(v24[0], a5, 0LL);
      v13 = ReportFiles;
      if ( ReportFiles < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13FF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)ReportFiles);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x13F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v20);
          __debugbreak();
        }
        goto LABEL_21;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v24);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x13F4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v21);
        JUMPOUT(0x1801C7963LL);
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v22);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1403,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
