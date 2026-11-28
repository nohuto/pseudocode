/*
 * XREFs of ?WasAlreadyReportedToTelemetry@ExtractIconW@IconCacheTelemetry@@MAE_NJ@Z @ 0x69A27680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall IconCacheTelemetry::ExtractIconW::WasAlreadyReportedToTelemetry(
        IconCacheTelemetry::ExtractIconW *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
