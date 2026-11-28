/*
 * XREFs of ?s_WndProc@CViewSlider@@CGJPAUHWND__@@IIJ@Z @ 0x69BAFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QAEKXZ @ 0x69BAD96B (-Release@CViewSlider@@QAEKXZ.c)
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CViewSlider::s_WndProc(HWND hWnd, CViewSlider *Msg, WPARAM wParam)
{
  volatile signed __int32 *WindowLongW; // esi
  int v4; // edi
  LPARAM v6; // [esp+0h] [ebp-Ch]

  if ( Msg == (CViewSlider *)129 )
  {
    WindowLongW = (volatile signed __int32 *)*(_DWORD *)HIDWORD(wParam);
    if ( !*(_DWORD *)HIDWORD(wParam) )
      return DefWindowProcW(hWnd, (UINT)Msg, wParam, v6);
    _InterlockedIncrement(WindowLongW + 1);
    SetWindowLongW(hWnd, 0, (LONG)WindowLongW);
  }
  else
  {
    WindowLongW = (volatile signed __int32 *)GetWindowLongW(hWnd, 0);
  }
  if ( !WindowLongW )
    return DefWindowProcW(hWnd, (UINT)Msg, wParam, v6);
  _InterlockedIncrement(WindowLongW + 1);
  v4 = CViewSlider::WndProc(hWnd, (int)WindowLongW, Msg, wParam, v6, SHIDWORD(v6));
  CViewSlider::Release((CViewSlider *)WindowLongW);
  return v4;
}
