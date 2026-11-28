/*
 * XREFs of ?s_WndProc@EdgeUiHint@@CGJPAUHWND__@@IIJ@Z @ 0x10239450
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@EdgeUiHint@@AAEJIIJ@Z @ 0x1023912D (-WndProc@EdgeUiHint@@AAEJIIJ@Z.c)
 */

int __stdcall EdgeUiHint::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // esi
  LPARAM v5; // [esp+0h] [ebp-Ch]

  WindowLongW = GetWindowLongW(hWnd, 0);
  if ( WindowLongW )
    return EdgeUiHint::WndProc((HWND *)WindowLongW, Msg, (HDC)wParam, HIDWORD(wParam));
  if ( Msg == 1 )
  {
    WindowLongW = *(_DWORD *)HIDWORD(wParam);
    *(_DWORD *)(WindowLongW + 28) = hWnd;
    SetWindowLongW(hWnd, 0, WindowLongW);
    return EdgeUiHint::WndProc((HWND *)WindowLongW, Msg, (HDC)wParam, HIDWORD(wParam));
  }
  return DefWindowProcW(hWnd, Msg, wParam, v5);
}
