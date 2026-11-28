/*
 * XREFs of ?_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z @ 0x69C33FFA
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CGHPAUHWND__@@IIJ@Z @ 0x69C36A70 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C34F87 (-_OnCommand@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_DialogProc(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v4; // edx

  v4 = 0;
  if ( a2 != 2 )
  {
    switch ( a2 )
    {
      case 0x110u:
        return IndividualConflictsDialogHWNDElement::_OnInitDialog(this, (unsigned int)this, (int)this);
      case 0x111u:
        return IndividualConflictsDialogHWNDElement::_OnCommand(this, a3, (int)this);
      case 0x112u:
        return IndividualConflictsDialogHWNDElement::_OnCommand(this, a3 & 0xFFF0, (int)this);
    }
  }
  return v4;
}
