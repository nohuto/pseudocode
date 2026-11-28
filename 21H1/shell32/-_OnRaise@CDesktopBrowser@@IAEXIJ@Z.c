/*
 * XREFs of ?_OnRaise@CDesktopBrowser@@IAEXIJ@Z @ 0x69C665C8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Raise@CDesktopBrowser@@IAEX_N@Z @ 0x69C66BDC (-_Raise@CDesktopBrowser@@IAEX_N@Z.c)
 */

void __thiscall CDesktopBrowser::_OnRaise(HWND *this, HWND hWnd, int a3)
{
  HWND v4; // ecx
  WPARAM v5; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( a3 )
  {
    if ( a3 == 1 )
      CDesktopBrowser::_Raise((CDesktopBrowser *)this, 0);
  }
  else
  {
    CDesktopBrowser::_Raise((CDesktopBrowser *)this, 1);
  }
  v4 = hWnd;
  if ( !hWnd )
    v4 = this[30];
  HIDWORD(v5) = *((_BYTE *)this + 128) == 0;
  LODWORD(v5) = 0;
  PostMessageW(v4, 0x558u, v5, _0);
}
