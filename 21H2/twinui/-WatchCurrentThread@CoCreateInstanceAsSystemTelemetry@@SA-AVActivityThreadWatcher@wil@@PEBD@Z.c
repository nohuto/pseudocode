/*
 * XREFs of ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1804468F0
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180446AB0 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003CB4C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180040BA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800B8C98 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x1800B8F96 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x180445D6C (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 __fastcall CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  struct wil::details::IFailureCallback *v3; // rdx
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  struct wil::details::IFailureCallback *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  if ( InitOnceBeginInitialize_0(
         &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v7)
    && (_DWORD)v8 )
  {
    v5 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    v7 = (struct wil::details::IFailureCallback *)qword_1805C4840;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805C4840);
    qword_1805C4840[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer((__int64)&v5);
  }
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = v7;
  *(_QWORD *)(a1 + 8) = "CoCreateCOMTaskServerObject";
  *(_BYTE *)(a1 + 24) = 0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a1 + 32),
    v3,
    (struct wil::CallContextInfo *)a1,
    1);
  return a1;
}
