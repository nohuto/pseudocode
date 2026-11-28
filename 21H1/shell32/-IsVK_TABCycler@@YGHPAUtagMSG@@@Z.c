/*
 * XREFs of ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100 (-TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x699568F0 (-s_HeaderSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?UIActivateIO@CExplorerBrowser@@UAGJHPAUtagMSG@@@Z @ 0x69AB0FC0 (-UIActivateIO@CExplorerBrowser@@UAGJHPAUtagMSG@@@Z.c)
 *     ?OnTranslateAccelerator@CReadingPaneCallback@@UAGJPBUtagMSG@@PAJ@Z @ 0x69BEF350 (-OnTranslateAccelerator@CReadingPaneCallback@@UAGJPBUtagMSG@@PAJ@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z @ 0x69BFD130 (-s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z.c)
 *     ?TranslateAcceleratorW@CSharePointView@@UAGJPAUtagMSG@@@Z @ 0x69C1D7F0 (-TranslateAcceleratorW@CSharePointView@@UAGJPAUtagMSG@@@Z.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IAEIXZ @ 0x69C66930 (-_PeekForAMessage@CDesktopBrowser@@IAEIXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall IsVK_TABCycler(int this)
{
  int v2; // ebx
  HWND Parent; // eax
  LPARAM v5; // [esp+0h] [ebp-8h]

  v2 = 0;
  if ( this
    && *(_DWORD *)(this + 4) == 256
    && (*(_DWORD *)(this + 8) == 9 || *(_DWORD *)(this + 8) == 117)
    && GetKeyState(17) >= 0 )
  {
    v2 = 2 * (GetKeyState(16) >= 0) - 1;
    Parent = GetParent(*(HWND *)this);
    SendMessageW(Parent, 0x127u, 0x10002uLL, v5);
  }
  return v2;
}
