/*
 * XREFs of sub_18045C320 @ 0x18045C320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045B2D8 @ 0x18045B2D8 (sub_18045B2D8.c)
 */

_BOOL8 __fastcall sub_18045C320(HWND hWnd, int a2, WPARAM a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  _BOOL8 result; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 8) = hWnd;
    WindowLongPtrW = a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_18045B2D8(WindowLongPtrW, a2, a3, (int *)a4);
  return result;
}
