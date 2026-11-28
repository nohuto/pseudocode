/*
 * XREFs of ?_CreateHostWindow@CDUIViewFrame@@AAEJPAUHWND__@@@Z @ 0x698B091F
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CDUIViewFrame::_CreateHostWindow(CDUIViewFrame *this, HWND hWnd)
{
  signed int v2; // ebx
  int Window; // eax
  signed int LastError; // eax
  WNDCLASSW WndClass; // [esp+Ch] [ebp-40h] BYREF
  tagRECT Rect; // [esp+34h] [ebp-18h] BYREF

  v2 = 0;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  WndClass.hIcon = 0;
  WndClass.lpszMenuName = 0;
  WndClass.lpfnWndProc = (WNDPROC)CDUIViewFrame::_DUIHostWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"DUIViewWndClassName";
  RegisterClassW(&WndClass);
  GetClientRect(hWnd, &Rect);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"DUIViewWndClassName",
             0,
             0x42000000u,
             Rect.left,
             Rect.top,
             Rect.right,
             Rect.bottom,
             hWnd,
             0,
             g_hinst,
             this);
  *((_DWORD *)this + 11) = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v2;
}
