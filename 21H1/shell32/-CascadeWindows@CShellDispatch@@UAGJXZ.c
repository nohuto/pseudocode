/*
 * XREFs of ?CascadeWindows@CShellDispatch@@UAGJXZ @ 0x69CC9A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::CascadeWindows(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x193u);
}
