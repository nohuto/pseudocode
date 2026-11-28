/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IAEXXZ @ 0x699126E2
 * Callers:
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ @ 0x699126A5 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IAEXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1 (-_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ @ 0x69C65E9D (-_EnsureRaisedDesktop@CDesktopBrowser@@IAEJXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IAEX_N@Z @ 0x69C66BDC (-_Raise@CDesktopBrowser@@IAEX_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  int v2; // esi

  v2 = 0;
  if ( *((_DWORD *)this + 33) )
  {
    if ( *((_BYTE *)this + 128)
      || *((_BYTE *)this + 129)
      && (*((_BYTE *)this + 491) || GetPropW(*((HWND *)this + 18), (LPCWSTR)0x464) != HANDLE_FLAG_INHERIT) )
    {
      v2 = 8;
    }
    ShowWindow(*((HWND *)this + 33), v2);
  }
}
