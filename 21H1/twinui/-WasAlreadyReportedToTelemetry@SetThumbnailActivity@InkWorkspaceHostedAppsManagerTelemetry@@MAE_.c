/*
 * XREFs of ?WasAlreadyReportedToTelemetry@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MAE_NJ@Z @ 0x1019E8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::WasAlreadyReportedToTelemetry(
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
