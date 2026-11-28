/*
 * XREFs of ?_CheckIfControlPanelAppletDisabled@@YGHPAUHWND__@@@Z @ 0x69A7F225
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     _SHIsCurrentThreadOnUserDesktop@0 @ 0x69A6702A (_SHIsCurrentThreadOnUserDesktop@0.c)
 */

int __thiscall _CheckIfControlPanelAppletDisabled(HWND this)
{
  int v2; // esi

  v2 = 0;
  if ( SHWindowsPolicy(POLID_NoControlPanel) )
  {
    if ( SHIsCurrentThreadOnUserDesktop() )
      _ShellMessageBoxW(g_hinst, this, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return 1;
  }
  return v2;
}
