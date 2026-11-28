/*
 * XREFs of ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180326740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileDisplayed(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnTileShown((COperationStatusService *)((char *)this - 104), a2);
}
