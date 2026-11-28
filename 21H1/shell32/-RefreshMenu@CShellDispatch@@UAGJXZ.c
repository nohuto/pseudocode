/*
 * XREFs of ?RefreshMenu@CShellDispatch@@UAGJXZ @ 0x69CCA480
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::RefreshMenu(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0xA220u);
}
