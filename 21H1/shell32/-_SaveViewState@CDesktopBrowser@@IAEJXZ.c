/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IAEJXZ @ 0x69979378
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IAEJXZ @ 0x699791F7 (-_OnDestroy@CDesktopBrowser@@IAEJXZ.c)
 *     ?_RaisedWndProc@CDesktopBrowser@@IAEJIIJ@Z @ 0x69C66DAE (-_RaisedWndProc@CDesktopBrowser@@IAEJIIJ@Z.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F (-_SaveState@CDesktopBrowser@@IAEXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 */

int __thiscall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_CDesktopBrowser_DesktopIconSize) )
    CDesktopBrowser::_LogDesktopSQM(this);
  return 0;
}
