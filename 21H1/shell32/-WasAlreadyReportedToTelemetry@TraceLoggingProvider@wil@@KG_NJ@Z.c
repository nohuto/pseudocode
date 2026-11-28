/*
 * XREFs of ?WasAlreadyReportedToTelemetry@TraceLoggingProvider@wil@@KG_NJ@Z @ 0x69A2769B
 * Callers:
 *     ?WasAlreadyReportedToTelemetry@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MAE_NJ@Z @ 0x69993DA0 (-WasAlreadyReportedToTelemetry@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MAE_NJ@.c)
 * Callees:
 *     <none>
 */

bool __thiscall wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry(void *this)
{
  bool v1; // zf

  v1 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == (_DWORD)this;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = (int)this;
  return v1;
}
