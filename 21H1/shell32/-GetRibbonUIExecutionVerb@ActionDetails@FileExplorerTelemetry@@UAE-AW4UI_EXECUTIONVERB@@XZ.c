/*
 * XREFs of ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UAE?AW4UI_EXECUTIONVERB@@XZ @ 0x69A3F690
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ @ 0x69A3E194 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ.c)
 */

enum UI_EXECUTIONVERB __thiscall FileExplorerTelemetry::ActionDetails::GetRibbonUIExecutionVerb(
        FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_DWORD *)this + 43);
}
