/*
 * XREFs of sub_1800A6F10 @ 0x1800A6F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180038028 @ 0x180038028 (sub_180038028.c)
 *     sub_18003868C @ 0x18003868C (sub_18003868C.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LRESULT __fastcall sub_1800A6F10(HWND hWnd, UINT Msg, WPARAM wParam, __int64 *lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)*lParam;
    if ( !*lParam || (int)sub_18003868C(*lParam, (__int64)hWnd) < 0 )
      return 0LL;
    _InterlockedIncrement(WindowLongPtrW + 33);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 33);
  v9 = sub_1800A6FE0((LPVOID)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 33, 0xFFFFFFFF) == 1 )
  {
    sub_180038028((__int64)WindowLongPtrW);
    sub_18011498C((LPVOID)WindowLongPtrW);
  }
  return v9;
}
