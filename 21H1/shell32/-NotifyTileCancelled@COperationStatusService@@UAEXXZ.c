/*
 * XREFs of ?NotifyTileCancelled@COperationStatusService@@UAEXXZ @ 0x69B1E2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::NotifyTileCancelled(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 52));
}
