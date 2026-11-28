/*
 * XREFs of ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UAEPBGXZ @ 0x69A3EA80
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ @ 0x69A3E194 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ.c)
 */

const unsigned __int16 *__thiscall FileExplorerTelemetry::ActionDetails::GetCommandString(
        FileExplorerTelemetry::ActionDetails *this)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(this);
  return (const unsigned __int16 *)((char *)this + 8);
}
