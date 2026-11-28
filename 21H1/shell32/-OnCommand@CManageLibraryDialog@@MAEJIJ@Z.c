/*
 * XREFs of ?OnCommand@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC830
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IAEHIIJ@Z @ 0x69BFC684 (-DialogProc@CManageLibraryDialog@@IAEHIIJ@Z.c)
 * Callees:
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 */

int __thiscall CManageLibraryDialog::OnCommand(HWND *this, unsigned int a2, int a3)
{
  int v3; // edx
  INT_PTR v6; // [esp-4h] [ebp-8h]

  v3 = 0;
  if ( a2 == 2 || a2 == 61536 )
  {
    LODWORD(v6) = 2;
    goto LABEL_7;
  }
  if ( a2 <= 1 )
  {
    if ( CManageLibraryLocationBase::_OnOK((CManageLibraryLocationBase *)(this + 41)) < 0 )
      return 1;
    LODWORD(v6) = 1;
LABEL_7:
    EndDialog(this[126], v6);
    return 1;
  }
  return v3;
}
