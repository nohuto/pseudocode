/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z @ 0x18054F014
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ @ 0x18054DC30 (-CascadeWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?EjectPC@CShellDispatch@@UEAAJXZ @ 0x18054DC90 (-EjectPC@CShellDispatch@@UEAAJXZ.c)
 *     ?FileRun@CShellDispatch@@UEAAJXZ @ 0x18054DEA0 (-FileRun@CShellDispatch@@UEAAJXZ.c)
 *     ?FindComputer@CShellDispatch@@UEAAJXZ @ 0x18054DEB0 (-FindComputer@CShellDispatch@@UEAAJXZ.c)
 *     ?FindFiles@CShellDispatch@@UEAAJXZ @ 0x18054DEC0 (-FindFiles@CShellDispatch@@UEAAJXZ.c)
 *     ?Help@CShellDispatch@@UEAAJXZ @ 0x18054E4B0 (-Help@CShellDispatch@@UEAAJXZ.c)
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ @ 0x18054E700 (-MinimizeAll@CShellDispatch@@UEAAJXZ.c)
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ @ 0x18054E810 (-RefreshMenu@CShellDispatch@@UEAAJXZ.c)
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ @ 0x18054E820 (-SearchCommand@CShellDispatch@@UEAAJXZ.c)
 *     ?SetTime@CShellDispatch@@UEAAJXZ @ 0x18054E910 (-SetTime@CShellDispatch@@UEAAJXZ.c)
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ @ 0x18054EA30 (-ShutdownWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?Suspend@CShellDispatch@@UEAAJXZ @ 0x18054EA40 (-Suspend@CShellDispatch@@UEAAJXZ.c)
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ @ 0x18054EA50 (-TileHorizontally@CShellDispatch@@UEAAJXZ.c)
 *     ?TileVertically@CShellDispatch@@UEAAJXZ @ 0x18054EA60 (-TileVertically@CShellDispatch@@UEAAJXZ.c)
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ @ 0x18054EA70 (-ToggleDesktop@CShellDispatch@@UEAAJXZ.c)
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ @ 0x18054EAC0 (-TrayProperties@CShellDispatch@@UEAAJXZ.c)
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ @ 0x18054EAD0 (-UndoMinimizeALL@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ @ 0x18054EAE0 (-WindowSwitcher@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ @ 0x18054EB50 (-WindowsSecurity@CShellDispatch@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::_TrayCommand(CShellDispatch *this, unsigned int a2)
{
  unsigned int v2; // ebx
  WPARAM v3; // rsi
  HWND WindowW; // rax
  HWND v5; // rdi
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v5 = WindowW;
    if ( WindowW )
    {
      GetWindowThreadProcessId(WindowW, &dwProcessId);
      AllowSetForegroundWindow(dwProcessId);
      PostMessageW(v5, 0x111u, v3, 0LL);
    }
  }
  return v2;
}
