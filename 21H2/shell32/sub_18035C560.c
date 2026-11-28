/*
 * XREFs of sub_18035C560 @ 0x18035C560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035A058 @ 0x18035A058 (sub_18035A058.c)
 */

INT_PTR __fastcall sub_18035C560(HWND a1, int a2, WPARAM a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  INT_PTR result; // rax

  if ( a2 == 272 )
  {
    WindowLongPtrW = a4;
    SetWindowLongPtrW(a1, 16, a4);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_18035A058(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
