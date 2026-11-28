/*
 * XREFs of ?get@?$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QEAAPEAVFileExplorerErrorFallback@@P6AXXZ@Z @ 0x1800CB594
 * Callers:
 *     ?FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x1800CB550 (-FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800BD754 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     atexit @ 0x1801145EC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<FileExplorerErrorFallback>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _QWORD *v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v5) && v6 )
  {
    v5 = qword_180702A10;
    qword_180702A10[0] = &HomegroupLogging::`vftable';
    qword_180702A28 = (struct _tlgProvider_t *)&`FileExplorerErrorFallback::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180702A10, qword_180702A28, v4);
    InitOnceComplete(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, qword_180702A10);
  }
  return v5;
}
