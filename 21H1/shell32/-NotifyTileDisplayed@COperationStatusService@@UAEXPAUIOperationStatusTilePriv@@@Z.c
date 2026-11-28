/*
 * XREFs of ?NotifyTileDisplayed@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::NotifyTileDisplayed(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnTileShown((COperationStatusService *)((char *)this - 52), a2);
}
