/*
 * XREFs of ?Help@CShellDispatch@@UAGJXZ @ 0x69CCA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::Help(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x1F7u);
}
