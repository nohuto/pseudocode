/*
 * XREFs of ?_CreateWindow@CScreenshotVisualization@@CGJPBUCRect@Geometry@@PAPAUHWND__@@@Z @ 0x103FBBF4
 * Callers:
 *     ?Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z @ 0x103FB9A4 (-Show@CScreenshotVisualization@@SGJPBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CScreenshotVisualization::_CreateWindow(_DWORD *a1, HWND *a2)
{
  unsigned int v2; // edi
  HWND WindowInBand; // eax
  HWND v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  WNDCLASSW WndClass; // [esp+10h] [ebp-28h] BYREF

  v2 = 0;
  WndClass.style = 512;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  *a2 = 0;
  WndClass.hIcon = 0;
  WndClass.hbrBackground = 0;
  WndClass.lpszMenuName = 0;
  WndClass.lpfnWndProc = (WNDPROC)CScreenshotVisualization::s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"Shell_ScreenshotOverlay";
  RegisterClassW(&WndClass);
  WindowInBand = (HWND)CreateWindowInBand(
                         134742016,
                         L"Shell_ScreenshotOverlay",
                         0,
                         0x80000000,
                         *a1,
                         a1[1],
                         a1[2] - *a1,
                         a1[3] - a1[1],
                         0,
                         0,
                         &_ImageBase,
                         0,
                         14);
  v6 = WindowInBand;
  if ( WindowInBand )
  {
    if ( !SetLayeredWindowAttributes(WindowInBand, 0, 0xB2u, 2u) )
      GetLastError();
    *a2 = v6;
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return v2;
}
