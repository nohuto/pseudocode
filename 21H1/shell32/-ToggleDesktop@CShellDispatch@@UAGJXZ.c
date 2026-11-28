/*
 * XREFs of ?ToggleDesktop@CShellDispatch@@UAGJXZ @ 0x69CCA710
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23 (-_TrayCommand@CShellDispatch@@IAEJI@Z.c)
 */

int __stdcall CShellDispatch::ToggleDesktop(CShellDispatch *this)
{
  DWORD CurrentProcessId; // eax

  CurrentProcessId = GetCurrentProcessId();
  if ( AllowSetForegroundWindow(CurrentProcessId) )
    return CShellDispatch::_TrayCommand(this, 0x197u);
  else
    return 1;
}
