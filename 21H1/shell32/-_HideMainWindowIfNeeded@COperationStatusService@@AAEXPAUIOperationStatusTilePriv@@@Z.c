/*
 * XREFs of ?_HideMainWindowIfNeeded@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B25C97
 * Callers:
 *     ?NotifyTileHiding@COperationStatusService@@UAEXXZ @ 0x69B1E300 (-NotifyTileHiding@COperationStatusService@@UAEXXZ.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E380 (-NotifyTileSecondTryCancel@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B23C5C (-_DestroyAnimationTimer@COperationStatusService@@AAEXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B2707B (-_IsOkToCloseMainWindow@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z.c)
 */

void __thiscall COperationStatusService::_HideMainWindowIfNeeded(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  if ( COperationStatusService::_IsOkToCloseMainWindow(this, a2) )
  {
    COperationStatusService::_DestroyAnimationTimer(this);
    DirectUI::NativeHWNDHost::ShowWindow(this, 0);
  }
}
