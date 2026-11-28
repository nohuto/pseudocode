/*
 * XREFs of ?NotifyTileHidden@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::NotifyTileHidden(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_RemoveTile((COperationStatusService *)((char *)this - 52), a2);
}
