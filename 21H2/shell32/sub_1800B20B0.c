/*
 * XREFs of sub_1800B20B0 @ 0x1800B20B0
 * Callers:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 * Callees:
 *     sub_1800B1C34 @ 0x1800B1C34 (sub_1800B1C34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HWND sub_1800B20B0()
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  __int64 v3; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1800B1C34() )
    return 0LL;
  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    v3 = SHCORE_182(0LL, 4LL, dwProcessId);
    if ( v3 )
    {
      SHCORE_187(v3, dwProcessId);
      return v1;
    }
    return 0LL;
  }
  return v1;
}
