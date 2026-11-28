/*
 * XREFs of ?SearchCommand@CShellDispatch@@UAGJXZ @ 0x69CCA4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::SearchCommand(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x207u);
}
