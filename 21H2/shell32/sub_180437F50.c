/*
 * XREFs of sub_180437F50 @ 0x180437F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180437D68 @ 0x180437D68 (sub_180437D68.c)
 */

LRESULT __fastcall sub_180437F50(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( WindowLongPtrW )
    return sub_180437D68(WindowLongPtrW, Msg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
