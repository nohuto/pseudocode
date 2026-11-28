/*
 * XREFs of ?s_WndProc@CDefView@@CGJPAUHWND__@@IIJ@Z @ 0x69930800
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDefView@@EAEPAXI@Z @ 0x698FEC4F (--_GCDefView@@EAEPAXI@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CDefView::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  unsigned int v3; // esi
  volatile signed __int32 *WindowLongW; // edi
  int v5; // ebx
  LPARAM v7; // [esp+0h] [ebp-10h]

  if ( Msg == 129 )
  {
    v3 = HIDWORD(wParam);
    WindowLongW = (volatile signed __int32 *)*(_DWORD *)HIDWORD(wParam);
    if ( !*(_DWORD *)HIDWORD(wParam) )
      return DefWindowProcW(hWnd, Msg, __PAIR64__(v3, wParam), v7);
    _InterlockedIncrement(WindowLongW + 64);
    SetWindowLongW(hWnd, 0, (LONG)WindowLongW);
  }
  else
  {
    v3 = HIDWORD(wParam);
    WindowLongW = (volatile signed __int32 *)GetWindowLongW(hWnd, 0);
  }
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, Msg, __PAIR64__(v3, wParam), v7);
  _InterlockedIncrement(WindowLongW + 64);
  v5 = CDefView::WndProc((CDefView *)WindowLongW, hWnd, Msg, wParam, SHIDWORD(wParam));
  if ( !_InterlockedDecrement(WindowLongW + 64) )
    CDefView::`scalar deleting destructor'((CDefView *)WindowLongW, 1);
  return v5;
}
