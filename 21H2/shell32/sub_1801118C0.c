/*
 * XREFs of sub_1801118C0 @ 0x1801118C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1801118C0()
{
  HWND ShellWindow; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  AllowSetForegroundWindow(dwProcessId);
  return 0LL;
}
