/*
 * XREFs of sub_1803583C0 @ 0x1803583C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180356CB4 @ 0x180356CB4 (sub_180356CB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803583C0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  sub_18000BBA0(v12, WindowLongPtrW);
  if ( v12[0] )
    v9 = sub_180356CB4(v12[0], hWnd, Msg, wParam, (LPARAM)lParam);
  else
    v9 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = v9;
  sub_1800056F0(v12);
  return v10;
}
