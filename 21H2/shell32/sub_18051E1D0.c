/*
 * XREFs of sub_18051E1D0 @ 0x18051E1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051C6F4 @ 0x18051C6F4 (sub_18051C6F4.c)
 */

__int64 __fastcall sub_18051E1D0(HWND a1, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(WindowLongPtrW + 424) = a1;
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, -21);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_18051C6F4(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
