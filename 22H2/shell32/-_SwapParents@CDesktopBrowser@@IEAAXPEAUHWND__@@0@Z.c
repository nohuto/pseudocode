/*
 * XREFs of ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x1804D1FAC
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D1658 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1804D1868 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_SwapParents(HWND *this, HWND a2, HWND a3)
{
  HWND Window; // rsi
  HWND v6; // rbx

  Window = GetWindow(a2, 5u);
  if ( Window )
  {
    do
    {
      v6 = GetWindow(Window, 2u);
      SetParent(Window, a3);
      Window = v6;
    }
    while ( v6 );
  }
  SetWindowPos(this[18], (HWND)1, 0, 0, 0, 0, 0x13u);
  *((_BYTE *)this + 237) = a3 == this[30];
}
