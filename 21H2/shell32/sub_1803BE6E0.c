/*
 * XREFs of sub_1803BE6E0 @ 0x1803BE6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BE3D4 @ 0x1803BE3D4 (sub_1803BE3D4.c)
 */

LRESULT __fastcall sub_1803BE6E0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 1 )
  {
    WindowLongPtrW = *lParam;
    *(_QWORD *)(WindowLongPtrW + 24) = hWnd;
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  if ( WindowLongPtrW )
    return sub_1803BE3D4(WindowLongPtrW, Msg, wParam, (LPARAM)lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
