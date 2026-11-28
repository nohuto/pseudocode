/*
 * XREFs of sub_180448050 @ 0x180448050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180447288 @ 0x180447288 (sub_180447288.c)
 */

__int64 __fastcall sub_180448050(HWND hWnd, int a2, __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  void *WindowLongPtrW; // rsi

  v5 = 0LL;
  WindowLongPtrW = (void *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 648) = hWnd;
    WindowLongPtrW = (void *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
    return sub_180447288(WindowLongPtrW, a2, a3, a4);
  return v5;
}
