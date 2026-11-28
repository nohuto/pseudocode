/*
 * XREFs of ?_SelectTileCheckbox@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3622F
 * Callers:
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AAEJPAVElement@DirectUI@@_N@Z @ 0x69C3627E (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AAEJPAVElement@Direc.c)
 * Callees:
 *     ?OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QAEJKW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@H@Z @ 0x69C314DA (-OnChildTileUpdatedCheckbox@IndividualConflictsDialogHWNDElement@@QAEJKW4CONFLICT_ITEM_DATA_FLAG.c)
 */

int __thiscall IndividualConflictTileElement::_SelectTileCheckbox(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  int result; // eax

  result = DirectUI::Element::SetSelected(a2, a3);
  if ( result >= 0 )
    return IndividualConflictsDialogHWNDElement::OnChildTileUpdatedCheckbox(
             *((_DWORD **)this + 33),
             *((_DWORD *)this + 45),
             (a2 != *((struct DirectUI::Element **)this + 34)) + 1,
             a3 + 1,
             *((unsigned __int8 *)this + 184));
  return result;
}
