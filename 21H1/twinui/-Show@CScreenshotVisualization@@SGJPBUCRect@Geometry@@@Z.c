/*
 * XREFs of ?Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z @ 0x103FB9A4
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z @ 0x103FC5C6 (-_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_CreateWindow@CScreenshotVisualization@@CGJPBUCRect@Geometry@@PAPAUHWND__@@@Z @ 0x103FBBF4 (-_CreateWindow@CScreenshotVisualization@@CGJPBUCRect@Geometry@@PAPAUHWND__@@@Z.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CGJPAUHWND__@@_N@Z @ 0x103FC542 (-_ShowWindow@CScreenshotVisualization@@CGJPAUHWND__@@_N@Z.c)
 */

int __stdcall CScreenshotVisualization::Show()
{
  signed int Window; // esi
  signed int LastError; // eax
  bool v2; // sf
  const struct Geometry::CRect *v4; // [esp+0h] [ebp-28h]
  HWND v5; // [esp+0h] [ebp-28h]
  void (__cdecl *v6)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-28h]
  HWND *v7; // [esp+4h] [ebp-24h]
  bool v8; // [esp+4h] [ebp-24h]
  _BYTE v9[28]; // [esp+8h] [ebp-20h] BYREF
  HWND hWnd; // [esp+24h] [ebp-4h]

  hWnd = 0;
  Window = CScreenshotVisualization::_CreateWindow(v4, v7);
  if ( Window >= 0 )
  {
    Window = CScreenshotVisualization::_ShowWindow(v5, v8);
    if ( Window >= 0 )
    {
      if ( (unsigned int)SetTimer(hWnd, 0x11B00000064uLL, 0, v6) )
      {
        Window = 0;
        while ( GetMessageW((LPMSG)v9, 0, 0, 0) )
        {
          TranslateMessage((const MSG *)v9);
          DispatchMessageW((const MSG *)v9);
        }
        return Window;
      }
      LastError = GetLastError();
      Window = LastError;
      v2 = LastError < 0;
      if ( LastError > 0 )
      {
        Window = (unsigned __int16)LastError | 0x80070000;
        v2 = 1;
      }
      if ( !v2 )
        Window = -2147467259;
    }
    DestroyWindow(hWnd);
  }
  return Window;
}
