/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IAEJI@Z @ 0x69CCAB23
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UAGJXZ @ 0x69CC9A90 (-CascadeWindows@CShellDispatch@@UAGJXZ.c)
 *     ?EjectPC@CShellDispatch@@UAGJXZ @ 0x69CC9AF0 (-EjectPC@CShellDispatch@@UAGJXZ.c)
 *     ?FileRun@CShellDispatch@@UAGJXZ @ 0x69CC9CB0 (-FileRun@CShellDispatch@@UAGJXZ.c)
 *     ?FindComputer@CShellDispatch@@UAGJXZ @ 0x69CC9CD0 (-FindComputer@CShellDispatch@@UAGJXZ.c)
 *     ?FindFiles@CShellDispatch@@UAGJXZ @ 0x69CC9CF0 (-FindFiles@CShellDispatch@@UAGJXZ.c)
 *     ?Help@CShellDispatch@@UAGJXZ @ 0x69CCA1C0 (-Help@CShellDispatch@@UAGJXZ.c)
 *     ?MinimizeAll@CShellDispatch@@UAGJXZ @ 0x69CCA380 (-MinimizeAll@CShellDispatch@@UAGJXZ.c)
 *     ?RefreshMenu@CShellDispatch@@UAGJXZ @ 0x69CCA480 (-RefreshMenu@CShellDispatch@@UAGJXZ.c)
 *     ?SearchCommand@CShellDispatch@@UAGJXZ @ 0x69CCA4A0 (-SearchCommand@CShellDispatch@@UAGJXZ.c)
 *     ?SetTime@CShellDispatch@@UAGJXZ @ 0x69CCA580 (-SetTime@CShellDispatch@@UAGJXZ.c)
 *     ?ShutdownWindows@CShellDispatch@@UAGJXZ @ 0x69CCA690 (-ShutdownWindows@CShellDispatch@@UAGJXZ.c)
 *     ?Suspend@CShellDispatch@@UAGJXZ @ 0x69CCA6B0 (-Suspend@CShellDispatch@@UAGJXZ.c)
 *     ?TileHorizontally@CShellDispatch@@UAGJXZ @ 0x69CCA6D0 (-TileHorizontally@CShellDispatch@@UAGJXZ.c)
 *     ?TileVertically@CShellDispatch@@UAGJXZ @ 0x69CCA6F0 (-TileVertically@CShellDispatch@@UAGJXZ.c)
 *     ?ToggleDesktop@CShellDispatch@@UAGJXZ @ 0x69CCA710 (-ToggleDesktop@CShellDispatch@@UAGJXZ.c)
 *     ?TrayProperties@CShellDispatch@@UAGJXZ @ 0x69CCA740 (-TrayProperties@CShellDispatch@@UAGJXZ.c)
 *     ?UndoMinimizeALL@CShellDispatch@@UAGJXZ @ 0x69CCA760 (-UndoMinimizeALL@CShellDispatch@@UAGJXZ.c)
 *     ?WindowSwitcher@CShellDispatch@@UAGJXZ @ 0x69CCA780 (-WindowSwitcher@CShellDispatch@@UAGJXZ.c)
 *     ?WindowsSecurity@CShellDispatch@@UAGJXZ @ 0x69CCA7E0 (-WindowsSecurity@CShellDispatch@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CShellDispatch::_TrayCommand@<eax>(CShellDispatch *this@<ecx>, int a2@<edi>, unsigned int wParam)
{
  int v3; // esi
  HWND WindowW; // edi
  LPARAM v6; // [esp-4h] [ebp-10h]
  DWORD dwProcessId; // [esp+4h] [ebp-8h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  LODWORD(v6) = a2;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0);
  if ( WindowW )
  {
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
    PostMessageW(WindowW, 0x111u, wParam, v6);
  }
  return v3;
}
