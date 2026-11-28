/*
 * XREFs of ?TrayProperties@CShellDispatch@@UAGJXZ @ 0x69CCA740
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::TrayProperties(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x19Du);
}
