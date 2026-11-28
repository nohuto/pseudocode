/*
 * XREFs of ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3630C
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34041 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C34CDD (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N01@Z @ 0x69C364DF (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectU.c)
 * Callees:
 *     <none>
 */

int __thiscall IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  int result; // eax

  result = DirectUI::Element::SetVisible(a2, a3);
  if ( result >= 0 )
    return DirectUI::Element::SetLayoutPos(a2, 4 * a3 - 3);
  return result;
}
