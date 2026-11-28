/*
 * XREFs of sub_1800D5820 @ 0x1800D5820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034624 @ 0x180034624 (sub_180034624.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 */

__int64 __fastcall sub_1800D5820(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 result; // rax
  __int64 v10; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 452));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 452));
  result = sub_1800D58E0((IUnknown *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  v10 = result;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 452), 0xFFFFFFFF) == 1 )
  {
    sub_180034624((LPVOID)WindowLongPtrW, 1);
    return v10;
  }
  return result;
}
