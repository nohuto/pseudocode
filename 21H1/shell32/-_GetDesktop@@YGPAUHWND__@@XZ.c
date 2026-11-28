/*
 * XREFs of ?_GetDesktop@@YGPAUHWND__@@XZ @ 0x698FA7D9
 * Callers:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 * Callees:
 *     ?_DontUseDesktopChangeRouter@@YGHXZ @ 0x698FA83A (-_DontUseDesktopChangeRouter@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __stdcall _GetDesktop()
{
  HWND ShellWindow; // esi
  HANDLE v1; // eax
  DWORD dwProcessId; // [esp+8h] [ebp-8h] BYREF

  if ( _DontUseDesktopChangeRouter() )
    return 0;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    v1 = SHAllocShared(0, 4u, dwProcessId);
    if ( v1 )
    {
      SHFreeShared(v1, dwProcessId);
      return ShellWindow;
    }
    return 0;
  }
  return ShellWindow;
}
