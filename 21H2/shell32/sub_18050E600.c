/*
 * XREFs of sub_18050E600 @ 0x18050E600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18050E568 @ 0x18050E568 (sub_18050E568.c)
 */

__int64 __fastcall sub_18050E600(HWND hWnd, int a2, int a3, __int64 a4)
{
  int v8; // edi
  HWND *WindowLongPtrW; // rbx

  v8 = 0;
  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (HWND *)sub_1800B8AC0(0x20uLL);
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
  {
    v8 = sub_18050E568(WindowLongPtrW, hWnd, a2, a3, a4);
    if ( a2 == 2 )
    {
      SetWindowLongPtrW(hWnd, 16, 0LL);
      sub_18011498C(WindowLongPtrW);
    }
  }
  return v8;
}
