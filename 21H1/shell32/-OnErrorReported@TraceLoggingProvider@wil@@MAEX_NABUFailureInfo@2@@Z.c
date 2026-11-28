/*
 * XREFs of ?OnErrorReported@TraceLoggingProvider@wil@@MAEX_NABUFailureInfo@2@@Z @ 0x69961BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z @ 0x69961BC6 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z @ 0x69A26DC3 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IAEXABUFailureInfo@2@@Z.c)
 */

void __thiscall wil::TraceLoggingProvider::OnErrorReported(
        wil::TraceLoggingProvider *this,
        bool a2,
        const struct wil::FailureInfo *a3)
{
  if ( !a2 )
  {
    if ( *((_DWORD *)this + 3) == 1 )
    {
      wil::TraceLoggingProvider::ReportTelemetryFailure(this, a3);
    }
    else if ( *((_DWORD *)this + 3) == 2 )
    {
      wil::TraceLoggingProvider::ReportTraceLoggingFailure(this, a3);
    }
  }
}
