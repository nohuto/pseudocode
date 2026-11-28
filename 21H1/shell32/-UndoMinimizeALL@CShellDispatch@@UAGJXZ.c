/*
 * XREFs of ?UndoMinimizeALL@CShellDispatch@@UAGJXZ @ 0x69CCA760
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::UndoMinimizeALL(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x1A0u);
}
