/*
 * XREFs of ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UAE?AW4ActionProperties@2@XZ @ 0x69A3E6D0
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ @ 0x69A3E194 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ.c)
 */

int __thiscall FileExplorerTelemetry::ActionDetails::GetActionProperties(FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_DWORD *)this + 1);
}
