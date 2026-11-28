/*
 * XREFs of ?EjectPC@CShellDispatch@@UAGJXZ @ 0x69CC9AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::EjectPC(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x19Au);
}
