/*
 * XREFs of ?GetShellWindowAndAllowSetForeground@@YGPAUHWND__@@XZ @ 0x69C6C3CD
 * Callers:
 *     _Options_RunDLLA@16 @ 0x69C6C610 (_Options_RunDLLA@16.c)
 *     _Options_RunDLLW@16 @ 0x69C6C650 (_Options_RunDLLW@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __stdcall GetShellWindowAndAllowSetForeground()
{
  HWND ShellWindow; // esi
  DWORD dwProcessId; // [esp+4h] [ebp-8h] BYREF

  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
  }
  return ShellWindow;
}
