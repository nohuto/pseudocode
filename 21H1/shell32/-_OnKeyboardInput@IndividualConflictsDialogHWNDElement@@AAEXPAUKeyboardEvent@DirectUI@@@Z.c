/*
 * XREFs of ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C356CF
 * Callers:
 *     ?OnInput@IndividualConflictsDialogHWNDElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C31840 (-OnInput@IndividualConflictsDialogHWNDElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35921 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ @ 0x69C35A17 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AAEXXZ.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::_OnKeyboardInput(
        DirectUI::Element **this,
        struct DirectUI::KeyboardEvent *a2)
{
  if ( *((_DWORD *)a2 + 2) == 1
    && !*((_DWORD *)a2 + 4)
    && DirectUI::Element::IsDescendent(this[54], *(struct DirectUI::Element **)a2) )
  {
    if ( *((_WORD *)a2 + 12) == 33 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageUp((IndividualConflictsDialogHWNDElement *)this);
    }
    else
    {
      if ( *((_WORD *)a2 + 12) != 34 )
        return;
      IndividualConflictsDialogHWNDElement::_OnPageDown((IndividualConflictsDialogHWNDElement *)this);
    }
    DirectUI::HWNDElement::ShowUIState((DirectUI::HWNDElement *)this, 0, 1);
  }
}
