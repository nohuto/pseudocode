/*
 * XREFs of ?NotifyTileInterruptCompleted@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::NotifyTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnTileInterruptCompleted((COperationStatusService *)((char *)this - 52), a2);
}
