/*
 * XREFs of sub_1803E19D0 @ 0x1803E19D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803DEF3C @ 0x1803DEF3C (sub_1803DEF3C.c)
 *     sub_1803DF878 @ 0x1803DF878 (sub_1803DF878.c)
 */

LRESULT __fastcall sub_1803E19D0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 8));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 8));
  v9 = sub_1803DF878(WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  sub_1803DEF3C(WindowLongPtrW);
  return v9;
}
