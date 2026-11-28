/*
 * XREFs of sub_1803A8C50 @ 0x1803A8C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A74E0 @ 0x1803A74E0 (sub_1803A74E0.c)
 */

__int64 __fastcall sub_1803A8C50(HWND a1, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_1803A74E0(WindowLongPtrW, (__int64)a1, a2, a3, a4);
  return result;
}
