/*
 * XREFs of ?s_WndProc@CUserEventTimer@@CGJPAUHWND__@@IIJ@Z @ 0x69B9F920
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CUserEventTimer@@AAEJIIJ@Z @ 0x69B9F970 (-v_WndProc@CUserEventTimer@@AAEJIIJ@Z.c)
 */

int __stdcall CUserEventTimer::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  CUserEventTimer *WindowLongW; // esi
  LPARAM v5; // [esp+0h] [ebp-Ch]

  WindowLongW = (CUserEventTimer *)GetWindowLongW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongW = (CUserEventTimer *)*(_DWORD *)HIDWORD(wParam);
    *((_DWORD *)WindowLongW + 4) = hWnd;
    SetWindowLongW(hWnd, 0, (LONG)WindowLongW);
  }
  if ( WindowLongW )
    return CUserEventTimer::v_WndProc(WindowLongW, Msg, wParam, SHIDWORD(wParam));
  else
    return DefWindowProcW(hWnd, Msg, wParam, v5);
}
