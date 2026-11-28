/*
 * XREFs of ?NotifyTileInterrupted@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::NotifyTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnTileInterrupted((COperationStatusService *)((char *)this - 52), a2);
}
