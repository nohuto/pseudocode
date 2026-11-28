/*
 * XREFs of ?SetShellForeground@CSetShellForeground@@UAGJXZ @ 0x699785E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSetShellForeground::SetShellForeground(CSetShellForeground *this)
{
  HWND ShellWindow; // eax
  DWORD dwProcessId; // [esp+0h] [ebp-8h] BYREF

  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  AllowSetForegroundWindow(dwProcessId);
  return 0;
}
