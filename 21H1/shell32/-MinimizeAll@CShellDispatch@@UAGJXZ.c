/*
 * XREFs of ?MinimizeAll@CShellDispatch@@UAGJXZ @ 0x69CCA380
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::MinimizeAll(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x19Fu);
}
