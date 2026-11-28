/*
 * XREFs of ?WindowsSecurity@CShellDispatch@@UAGJXZ @ 0x69CCA7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::WindowsSecurity(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x1389u);
}
