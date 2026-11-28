/*
 * XREFs of sub_18050AE40 @ 0x18050AE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054100 @ 0x180054100 (sub_180054100.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_18050BA44 @ 0x18050BA44 (sub_18050BA44.c)
 */

__int64 __fastcall sub_18050AE40(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  IUnknown *v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = (IUnknown *)WindowLongPtrW;
  if ( Msg == 272 )
  {
    if ( lParam )
    {
      SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(lParam + 48));
      v9 = *(IUnknown **)(lParam + 48);
    }
  }
  else if ( Msg == 2 )
  {
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      sub_180054100();
    }
  }
  if ( v9 )
    return sub_18050BA44(v9, (WPARAM)hWnd, lParam);
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
