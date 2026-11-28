/*
 * XREFs of ?_OnNotify@CDesktopBrowser@@IAEJPAUtagNMHDR@@@Z @ 0x69C6658E
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x69C6705C (-_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 */

int __thiscall CDesktopBrowser::_OnNotify(CDesktopBrowser *this, struct tagNMHDR *a2)
{
  int idFrom; // ecx

  idFrom = a2->idFrom;
  if ( (unsigned int)(idFrom + 10) <= 1 )
    CAppCursorManager::_ShowHideAppStartingCursor(
      (char *)this + 64,
      this != 0 ? (char *)this + 8 : 0,
      idFrom == -9,
      a2->idFrom);
  return 0;
}
