/*
 * XREFs of ?SetTime@CShellDispatch@@UAGJXZ @ 0x69CCA580
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::SetTime(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x198u);
}
