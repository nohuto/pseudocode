/*
 * XREFs of ?NotifyTileSecondTryCancel@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E380
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B25C97 (-_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B295EC (-_RemoveTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 */

void __thiscall COperationStatusService::NotifyTileSecondTryCancel(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService *v2; // esi

  v2 = (COperationStatusService *)((char *)this - 52);
  COperationStatusService::_HideMainWindowIfNeeded((COperationStatusService *)((char *)this - 52), a2);
  COperationStatusService::_RemoveTile(v2, a2);
  if ( *((_DWORD *)v2 + 41) < 4u )
    *((_DWORD *)v2 + 41) = 4;
}
