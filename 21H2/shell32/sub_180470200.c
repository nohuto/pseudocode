/*
 * XREFs of sub_180470200 @ 0x180470200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180470134 @ 0x180470134 (sub_180470134.c)
 */

LRESULT __fastcall sub_180470200(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_180470134(WindowLongPtrW, hWnd, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
