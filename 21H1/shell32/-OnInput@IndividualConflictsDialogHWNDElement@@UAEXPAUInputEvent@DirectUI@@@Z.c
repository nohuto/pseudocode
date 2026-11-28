/*
 * XREFs of ?OnInput@IndividualConflictsDialogHWNDElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C31840
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69C356CF (-_OnKeyboardInput@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __thiscall IndividualConflictsDialogHWNDElement::OnInput(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 3) == 1 )
    IndividualConflictsDialogHWNDElement::_OnKeyboardInput(this, a2);
  DirectUI::HWNDElement::OnInput(this, a2);
}
