/*
 * XREFs of sub_180446190 @ 0x180446190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180132FEC @ 0x180132FEC (sub_180132FEC.c)
 *     sub_180133038 @ 0x180133038 (sub_180133038.c)
 *     sub_18013306C @ 0x18013306C (sub_18013306C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_180446190(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rsi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = (_QWORD *)WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  sub_180132FEC(WindowLongPtrW);
  v10 = (*(__int64 (__fastcall **)(_QWORD *, HWND, _QWORD, WPARAM, LPARAM))(*v9 + 8LL))(v9, hWnd, Msg, wParam, lParam);
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    v9[1] = 0LL;
    sub_180133038((__int64)v9);
  }
  sub_18013306C((__int64)v9);
  return v10;
}
