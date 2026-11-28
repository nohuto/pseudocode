/*
 * XREFs of ?_SwapParents@CDesktopBrowser@@IAEXPAUHWND__@@0@Z @ 0x69C670EE
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IAEX_N@Z @ 0x69C66BDC (-_Raise@CDesktopBrowser@@IAEX_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDesktopBrowser::_SwapParents(CDesktopBrowser *this, HWND hWnd, HWND hWndNewParent)
{
  CDesktopBrowser *v3; // edi
  HWND Window; // ebx
  HWND v5; // esi

  v3 = this;
  Window = GetWindow(hWnd, 5u);
  if ( Window )
  {
    do
    {
      v5 = GetWindow(Window, 2u);
      SetParent(Window, hWndNewParent);
      Window = v5;
    }
    while ( v5 );
    v3 = this;
  }
  SetWindowPos(*((HWND *)v3 + 19), (HWND)1, 0, 0, 0, 0, 0x13u);
  *((_BYTE *)v3 + 129) = hWndNewParent == *((HWND *)v3 + 33);
}
