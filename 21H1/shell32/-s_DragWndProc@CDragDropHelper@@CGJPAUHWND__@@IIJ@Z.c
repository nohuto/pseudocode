/*
 * XREFs of ?s_DragWndProc@CDragDropHelper@@CGJPAUHWND__@@IIJ@Z @ 0x69A91BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z @ 0x69A901A8 (-_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z.c)
 */

int __stdcall CDragDropHelper::s_DragWndProc(HWND hWnd, CDragDropHelper *Msg, WPARAM wParam)
{
  CDragDropHelper *WindowLongW; // esi
  LPARAM v5; // [esp+0h] [ebp-8h]

  if ( Msg == (CDragDropHelper *)129 )
  {
    WindowLongW = (CDragDropHelper *)*(_DWORD *)HIDWORD(wParam);
    if ( !*(_DWORD *)HIDWORD(wParam) )
      return DefWindowProcW(hWnd, (UINT)Msg, wParam, v5);
    SetWindowLongW(hWnd, 0, *(_DWORD *)HIDWORD(wParam));
  }
  else
  {
    WindowLongW = (CDragDropHelper *)GetWindowLongW(hWnd, 0);
  }
  if ( WindowLongW )
    return CDragDropHelper::_DragWndProc(hWnd, WindowLongW, SHIDWORD(wParam), Msg, wParam, v5, SHIDWORD(v5));
  return DefWindowProcW(hWnd, (UINT)Msg, wParam, v5);
}
