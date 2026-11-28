/*
 * XREFs of sub_1803A8AB0 @ 0x1803A8AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180399764 @ 0x180399764 (sub_180399764.c)
 */

INT_PTR __fastcall sub_1803A8AB0(HWND a1, int a2, unsigned __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  INT_PTR result; // rax

  WindowLongPtrW = a4;
  if ( a2 == 272 )
    SetWindowLongPtrW(a1, 16, a4);
  else
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_180399764(WindowLongPtrW, a1, a2, a3);
  return result;
}
