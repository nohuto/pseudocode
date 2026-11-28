/*
 * XREFs of ?IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z @ 0x180254F58
 * Callers:
 *     ??$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@AEAY0CK@$$CBG@Z @ 0x180254654 (--$AppLaunched@W4Location@PerfTrack@@AEAY0CK@$$CBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Locat.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003EF60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x1800B8C98 (atexit.c)
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ @ 0x180254A58 (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAA@XZ.c)
 */

char __fastcall PerfTrack::AppLaunchTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5) && v4 )
  {
    v2 = &`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_1805C3848;
    qword_1805C3848 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_15efdcdc02dcce07b3179f5b4d1fe0a3_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
