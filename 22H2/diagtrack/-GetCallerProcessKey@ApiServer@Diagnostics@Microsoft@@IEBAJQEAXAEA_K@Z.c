/*
 * XREFs of ?GetCallerProcessKey@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_K@Z @ 0x18023E10C
 * Callers:
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801D0DE0 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 * Callees:
 *     ?GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@@Z @ 0x180062F10 (-GetTelemetryProcessInformation@Os@Utils@Diagnostics@Microsoft@@SAJPEAXPEAW4byte@gsl@@KAEAV-$uni.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BFF7C (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetCallerProcessKey(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        unsigned __int64 *a3)
{
  const char *v4; // r9
  unsigned int LastError; // ebx
  _BYTE *v6; // rdi
  HANDLE CurrentProcess; // rax
  ULONG v8; // r8d
  int TelemetryProcessInformation; // eax
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  void *v12; // rcx
  bool v13; // zf
  unsigned int Pid; // [rsp+20h] [rbp-838h] BYREF
  void *v16; // [rsp+28h] [rbp-830h] BYREF
  HANDLE v17[2]; // [rsp+30h] [rbp-828h] BYREF
  _BYTE ProcessInformation[2048]; // [rsp+40h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  Pid = 0;
  I_RpcBindingInqLocalClientPID(a2, &Pid);
  v17[0] = OpenProcess(0x1000u, 0, Pid);
  if ( v17[0] )
  {
    v16 = 0LL;
    v6 = ProcessInformation;
    CurrentProcess = GetCurrentProcess();
    TelemetryProcessInformation = Microsoft::Diagnostics::Utils::Os::GetTelemetryProcessInformation(
                                    CurrentProcess,
                                    (const struct std::nothrow_t *)ProcessInformation,
                                    v8,
                                    &v16);
    LastError = TelemetryProcessInformation;
    if ( TelemetryProcessInformation >= 0 )
    {
      v12 = v16;
      v13 = v16 == 0LL;
      if ( v16 )
        v6 = v16;
      *a3 = *((_QWORD *)v6 + 1);
      if ( !v13 )
        operator delete(v12, v10);
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        (const char *)(unsigned int)TelemetryProcessInformation);
      if ( v16 )
        operator delete(v16, v11);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x23C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                  v4);
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((__int64 *)v17);
  return LastError;
}
