/*
 * XREFs of ?WasAlreadyReportedToTelemetry@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MAE_NJ@Z @ 0x69993DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WasAlreadyReportedToTelemetry@TraceLoggingProvider@wil@@KG_NJ@Z @ 0x69A2769B (-WasAlreadyReportedToTelemetry@TraceLoggingProvider@wil@@KG_NJ@Z.c)
 */

bool __thiscall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::WasAlreadyReportedToTelemetry(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this,
        int a2)
{
  int savedregs; // [esp+0h] [ebp+0h]

  return wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry(savedregs);
}
