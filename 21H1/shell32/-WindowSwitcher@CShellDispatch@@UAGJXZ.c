/*
 * XREFs of ?WindowSwitcher@CShellDispatch@@UAGJXZ @ 0x69CCA780
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::WindowSwitcher(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x19Bu);
}
