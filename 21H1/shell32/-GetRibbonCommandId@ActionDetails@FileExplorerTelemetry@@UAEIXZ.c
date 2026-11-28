/*
 * XREFs of ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UAEIXZ @ 0x69A3F670
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ @ 0x69A3E194 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ.c)
 */

unsigned int __thiscall FileExplorerTelemetry::ActionDetails::GetRibbonCommandId(
        FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_DWORD *)this + 42);
}
