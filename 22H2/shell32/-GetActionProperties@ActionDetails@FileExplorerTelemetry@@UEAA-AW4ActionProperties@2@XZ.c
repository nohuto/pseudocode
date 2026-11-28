/*
 * XREFs of ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x180208DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x180208688 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionDetails::GetActionProperties(unsigned int *a1)
{
  FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetry::ActionDetails *)a1);
  return a1[2];
}
