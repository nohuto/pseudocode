/*
 * XREFs of ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x1804363CC
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180436F10 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x180436C20 (-_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z.c)
 */

signed int __fastcall CScreenshotVisualization::_Hide(HWND hWnd)
{
  signed int result; // eax

  result = CScreenshotVisualization::_ShowWindow(hWnd, 0);
  if ( result >= 0 )
  {
    if ( SetTimer(hWnd, 0x65uLL, 0x3E8u, 0LL) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
