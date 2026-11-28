/*
 * XREFs of ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@PAPAV2@@Z @ 0x69C35FA0
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 * Callees:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z @ 0x69C31E89 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QAEJKK_N@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N01@Z @ 0x69C364DF (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectU.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_RestoreKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        struct IndividualConflictTileElement **a3)
{
  int result; // eax

  *a3 = 0;
  if ( this[67] == (struct DirectUI::Element *)1 )
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[53],
               1);
    if ( result < 0 )
      return result;
    *a3 = this[53];
    this[53] = a2;
  }
  else
  {
    result = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
               (IndividualConflictsDialogHWNDElement *)this,
               a2,
               0,
               this[55],
               1);
    if ( result < 0 )
      return result;
    *a3 = this[55];
    this[55] = a2;
  }
  this[67] = 0;
  return IndividualConflictTileElement::ResetTileContentToDiscovering(a2, 0xFFFFFFFF, 0, 0);
}
