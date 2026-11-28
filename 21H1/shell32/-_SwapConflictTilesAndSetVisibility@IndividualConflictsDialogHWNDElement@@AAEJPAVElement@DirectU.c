/*
 * XREFs of ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N01@Z @ 0x69C364DF
 * Callers:
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C34258 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@KPAPAV2@@Z @ 0x69C35AFA (-_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElemen.c)
 *     ?_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement@@PAPAV2@@Z @ 0x69C35FA0 (-_RestoreKeyFocusTile@IndividualConflictsDialogHWNDElement@@AAEJPAVIndividualConflictTileElement.c)
 * Callees:
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3630C (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AAEJPAVElement@DirectUI@@_N@Z.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        bool a3,
        struct DirectUI::Element *a4,
        bool a5)
{
  int Index; // esi
  int v6; // eax
  DirectUI::Element *v7; // ecx
  int v8; // esi
  int v9; // eax
  DirectUI::Element *v10; // ecx
  unsigned int v11; // esi
  int result; // eax
  IndividualConflictsDialogHWNDElement *v13; // ecx
  IndividualConflictsDialogHWNDElement *v14; // ecx
  unsigned int v16; // [esp+10h] [ebp-4h]

  Index = DirectUI::Element::GetIndex(a2);
  v6 = DirectUI::Element::GetIndex(a4);
  v7 = a2;
  if ( Index >= v6 )
    v7 = a4;
  v16 = DirectUI::Element::GetIndex(v7);
  v8 = DirectUI::Element::GetIndex(a2);
  v9 = DirectUI::Element::GetIndex(a4);
  v10 = a2;
  if ( v8 <= v9 )
    v10 = a4;
  v11 = DirectUI::Element::GetIndex(v10);
  result = DirectUI::Element::ShiftChild(this[54], v11, v16);
  if ( result >= 0 )
  {
    result = DirectUI::Element::ShiftChild(this[54], v16 + 1, v11);
    if ( result >= 0 )
    {
      result = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v13, a2, a3);
      if ( result >= 0 )
        return IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v14, a4, a5);
    }
  }
  return result;
}
