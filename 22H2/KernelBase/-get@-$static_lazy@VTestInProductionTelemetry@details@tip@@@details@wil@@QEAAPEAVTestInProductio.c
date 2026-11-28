/*
 * XREFs of ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B0E60
 * Callers:
 *     ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip@@SAHXZ @ 0x1800A9DA0 (-GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip@@SAHXZ.c)
 *     ?Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AADC0 (-Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ABE6C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18003E450 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x18003E860 (InitOnceComplete.c)
 *     atexit @ 0x18003E890 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180071F9C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 */

_QWORD *__fastcall wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`tip::details::TestInProductionTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1802B9158;
    qword_1802B9158[0] = &tip::details::TestInProductionTelemetry::`vftable';
    qword_1802B9170 = (struct _tlgProvider_t *)&`tip::details::TestInProductionTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1802B9158, qword_1802B9170, v3);
    InitOnceComplete(&`tip::details::TestInProductionTelemetry::Instance'::`2'::wrapper, 0, qword_1802B9158);
  }
  return v6;
}
