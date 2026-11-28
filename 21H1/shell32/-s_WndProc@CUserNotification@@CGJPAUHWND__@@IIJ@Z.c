/*
 * XREFs of ?s_WndProc@CUserNotification@@CGJPAUHWND__@@IIJ@Z @ 0x69B92C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CUserNotification@@AAGJIIJ@Z @ 0x69B92A60 (-_WndProc@CUserNotification@@AAGJIIJ@Z.c)
 */

int __stdcall CUserNotification::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  LONG WindowLongW; // esi
  LPARAM v5; // [esp+0h] [ebp-Ch]

  WindowLongW = GetWindowLongW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongW = *(_DWORD *)HIDWORD(wParam);
    *(_DWORD *)(WindowLongW + 12) = hWnd;
    SetWindowLongW(hWnd, 0, WindowLongW);
  }
  if ( WindowLongW )
    return CUserNotification::_WndProc(Msg, WindowLongW, wParam, v5, SHIDWORD(v5));
  else
    return DefWindowProcW(hWnd, Msg, wParam, v5);
}
