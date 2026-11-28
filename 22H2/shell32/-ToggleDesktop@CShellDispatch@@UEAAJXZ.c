/*
 * XREFs of ?ToggleDesktop@CShellDispatch@@UEAAJXZ @ 0x18054EA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellDispatch::ToggleDesktop(CShellDispatch *this)
{
  DWORD CurrentProcessId; // eax

  CurrentProcessId = GetCurrentProcessId();
  if ( AllowSetForegroundWindow(CurrentProcessId) )
    return CShellDispatch::_TrayCommand(this, 0x197u);
  else
    return 1;
}
