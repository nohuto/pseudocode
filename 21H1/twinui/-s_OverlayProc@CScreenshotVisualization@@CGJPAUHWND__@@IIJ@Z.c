/*
 * XREFs of ?s_OverlayProc@CScreenshotVisualization@@CGJPAUHWND__@@IIJ@Z @ 0x103FC780
 * Callers:
 *     <none>
 * Callees:
 *     ?_Hide@CScreenshotVisualization@@CGJPAUHWND__@@@Z @ 0x103FBE8A (-_Hide@CScreenshotVisualization@@CGJPAUHWND__@@@Z.c)
 *     ?_Paint@CScreenshotVisualization@@CGXPAUHWND__@@@Z @ 0x103FC01F (-_Paint@CScreenshotVisualization@@CGXPAUHWND__@@@Z.c)
 */

int __stdcall CScreenshotVisualization::s_OverlayProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int v3; // esi
  HWND v4; // edi
  _BYTE v6[12]; // [esp-4h] [ebp-Ch]

  v3 = 0;
  if ( Msg > 0x218 )
  {
    if ( Msg != 587 )
    {
      if ( Msg == 716 )
        return 65553;
      if ( __PAIR64__(wParam, Msg) == 0x510000032ALL && HIDWORD(wParam) != 3 )
      {
        if ( hWnd )
          DestroyWindow(hWnd);
        PostQuitMessage(0);
      }
      return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v6[4]);
    }
    return 3;
  }
  switch ( Msg )
  {
    case 0x218u:
      goto LABEL_14;
    case 0xFu:
      CScreenshotVisualization::_Paint(hWnd);
      return v3;
    case 0x21u:
      return 3;
    case 0x7Eu:
LABEL_14:
      if ( hWnd )
        DestroyWindow(hWnd);
      goto LABEL_16;
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v6[4]);
  if ( (_DWORD)wParam == 100 )
  {
    v4 = hWnd;
    *(_DWORD *)v6 = 100;
    KillTimer(hWnd, *(UINT_PTR *)v6);
    if ( CScreenshotVisualization::_Hide(hWnd) < 0 )
      goto LABEL_9;
  }
  else if ( (_DWORD)wParam == 101 )
  {
    v4 = hWnd;
    *(_DWORD *)v6 = 101;
    KillTimer(hWnd, *(UINT_PTR *)v6);
LABEL_9:
    if ( v4 )
      DestroyWindow(v4);
LABEL_16:
    PostQuitMessage(0);
  }
  return v3;
}
