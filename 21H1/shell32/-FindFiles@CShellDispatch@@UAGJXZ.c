/*
 * XREFs of ?FindFiles@CShellDispatch@@UAGJXZ @ 0x69CC9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::FindFiles(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0xA085u);
}
