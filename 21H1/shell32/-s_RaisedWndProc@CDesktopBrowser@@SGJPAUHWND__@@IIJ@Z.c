/*
 * XREFs of ?s_RaisedWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69C67160
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDesktopBrowser@@UAGKXZ @ 0x698FFB70 (-Release@CDesktopBrowser@@UAGKXZ.c)
 *     ?_RaisedWndProc@CDesktopBrowser@@IAEJIIJ@Z @ 0x69C66DAE (-_RaisedWndProc@CDesktopBrowser@@IAEJIIJ@Z.c)
 */

int __stdcall CDesktopBrowser::s_RaisedWndProc(HWND hWnd, UINT a2, WPARAM a3)
{
  LONG WindowLongW; // edi
  int v4; // esi

  WindowLongW = GetWindowLongW(hWnd, 0);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongW + 68));
  v4 = CDesktopBrowser::_RaisedWndProc((HWND *)WindowLongW, a2, a3);
  CDesktopBrowser::Release((CDesktopBrowser *)WindowLongW);
  return v4;
}
