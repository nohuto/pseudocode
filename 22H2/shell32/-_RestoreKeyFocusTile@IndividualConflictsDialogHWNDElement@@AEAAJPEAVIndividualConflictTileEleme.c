/*
 * XREFs of ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@PEAPEAV2@@Z @ 0x180490948
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804906F4 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x18048B30C (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x180491078 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        struct IndividualConflictTileElement **a3)
{
  int result; // eax

  *a3 = 0LL;
  if ( *((_DWORD *)this + 107) == 1 )
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[43],
               1);
    if ( result < 0 )
      return result;
    *a3 = this[43];
    this[43] = a2;
  }
  else
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[45],
               1);
    if ( result < 0 )
      return result;
    *a3 = this[45];
    this[45] = a2;
  }
  *((_DWORD *)this + 107) = 0;
  return IndividualConflictTileElement::ResetTileContentToDiscovering(a2, -1, 0, 0);
}
