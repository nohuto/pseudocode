/*
 * XREFs of sub_1801FDBC0 @ 0x1801FDBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FE15C @ 0x1801FE15C (sub_1801FE15C.c)
 */

LRESULT __fastcall sub_1801FDBC0(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND Window; // rbx
  LONG_PTR v7; // rax
  HICON v8; // rax
  LONG_PTR WindowLongPtrW; // rbx

  if ( a2 == 2 )
  {
    v8 = (HICON)SendMessageW(hWnd, 0x7Fu, 1uLL, 0LL);
    if ( v8 )
      DestroyIcon(v8);
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    if ( WindowLongPtrW )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      SHCORE_187(WindowLongPtrW, 0LL);
    }
  }
  else
  {
    if ( a2 != 28 )
      return DefWindowProcW(hWnd, a2, a3, a4);
    Window = GetWindow(hWnd, 3u);
    if ( (unsigned int)sub_1801FE15C(Window, L"IME") )
      Window = GetWindow(Window, 3u);
    if ( GetWindow(Window, 4u) == hWnd )
    {
      v7 = GetWindowLongPtrW(Window, -20);
      if ( (v7 & 0x40080) == 0 )
        SetWindowLongPtrW(Window, -20, v7 | 0x40000);
    }
  }
  return 0LL;
}
