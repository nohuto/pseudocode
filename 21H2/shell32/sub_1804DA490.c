/*
 * XREFs of sub_1804DA490 @ 0x1804DA490
 * Callers:
 *     Options_RunDLLA @ 0x1804DA7B0 (Options_RunDLLA.c)
 *     Options_RunDLLW @ 0x1804DA810 (Options_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HWND sub_1804DA490()
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
  }
  return v1;
}
