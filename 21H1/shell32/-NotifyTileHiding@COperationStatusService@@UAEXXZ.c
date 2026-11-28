/*
 * XREFs of ?NotifyTileHiding@COperationStatusService@@UAEXXZ @ 0x69B1E300
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B25C97 (-_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 */

void __thiscall COperationStatusService::NotifyTileHiding(COperationStatusService *this)
{
  COperationStatusService::_HideMainWindowIfNeeded((COperationStatusService *)((char *)this - 52), 0);
}
