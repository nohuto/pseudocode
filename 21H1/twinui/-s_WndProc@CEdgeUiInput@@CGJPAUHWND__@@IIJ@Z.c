/*
 * XREFs of ?s_WndProc@CEdgeUiInput@@CGJPAUHWND__@@IIJ@Z @ 0x100A4170
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 */

int __stdcall CEdgeUiInput::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  CEdgeUiInput *WindowLongW; // esi
  LPARAM v5; // [esp+0h] [ebp-Ch]

  WindowLongW = (CEdgeUiInput *)GetWindowLongW(hWnd, 0);
  if ( WindowLongW )
    return CEdgeUiInput::_WndProc(WindowLongW, Msg, wParam, SHIDWORD(wParam), 0);
  if ( Msg == 1 )
  {
    WindowLongW = (CEdgeUiInput *)*(_DWORD *)HIDWORD(wParam);
    *((_DWORD *)WindowLongW + 18) = hWnd;
    SetWindowLongW(hWnd, 0, (LONG)WindowLongW);
    return CEdgeUiInput::_WndProc(WindowLongW, Msg, wParam, SHIDWORD(wParam), 0);
  }
  return DefWindowProcW(hWnd, Msg, wParam, v5);
}
