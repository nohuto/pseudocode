/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69931660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z @ 0x6990557B (-_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CDesktopBrowser::s_DesktopWndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  volatile signed __int32 *WindowLongW; // edi
  HWND v4; // ebx
  int v6; // ebx
  LPARAM v7; // [esp+0h] [ebp-10h]

  if ( Msg == 129 )
  {
    WindowLongW = (volatile signed __int32 *)*(_DWORD *)HIDWORD(wParam);
    if ( !*(_DWORD *)HIDWORD(wParam) )
      return 0;
    v4 = hWnd;
    if ( CDesktopBrowser::_Initialize(*(CDesktopBrowser **)HIDWORD(wParam), hWnd) < 0 )
      return 0;
    _InterlockedIncrement(WindowLongW + 17);
    SetWindowLongW(hWnd, 0, (LONG)WindowLongW);
  }
  else
  {
    v4 = hWnd;
    WindowLongW = (volatile signed __int32 *)GetWindowLongW(hWnd, 0);
  }
  if ( !WindowLongW )
    return DefWindowProcW(v4, Msg, wParam, v7);
  _InterlockedIncrement(WindowLongW + 17);
  v6 = CDesktopBrowser::_WndProcBS((CDesktopBrowser *)WindowLongW, v4, Msg, wParam, SHIDWORD(wParam));
  if ( !_InterlockedDecrement(WindowLongW + 17) )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongW);
    operator delete((void *)WindowLongW, (const struct std::nothrow_t *)0x1FC);
    return v6;
  }
  return v6;
}
