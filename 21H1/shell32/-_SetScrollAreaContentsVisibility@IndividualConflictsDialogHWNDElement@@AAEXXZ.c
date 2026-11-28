/*
 * XREFs of ?_SetScrollAreaContentsVisibility@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C36460
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z @ 0x69C3633C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall IndividualConflictsDialogHWNDElement::_SetScrollAreaContentsVisibility(
        IndividualConflictsDialogHWNDElement *this)
{
  int v2; // edi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // esi

  v2 = *((_DWORD *)this + 60);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 51), v2 != 0);
  DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 51), v2 != 0 ? 4 : -3);
  v3 = StrToID(L"eltEmptyScrollArea");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  DirectUI::Element::SetVisible(Descendent, v2 == 0);
  DirectUI::Element::SetLayoutPos(Descendent, v2 != 0 ? -3 : 4);
}
