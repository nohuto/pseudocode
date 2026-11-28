/*
 * XREFs of sub_1802774C0 @ 0x1802774C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180275140 @ 0x180275140 (sub_180275140.c)
 */

LRESULT __fastcall sub_1802774C0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  __int64 WindowLongPtrW; // rbx

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    SetWindowLongPtrW(hWnd, 0, *lParam);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( WindowLongPtrW )
    return sub_180275140(WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
