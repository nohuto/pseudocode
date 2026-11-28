/*
 * XREFs of sub_18022CF30 @ 0x18022CF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022A55C @ 0x18022A55C (sub_18022A55C.c)
 */

__int64 __fastcall sub_18022CF30(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 result; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 48) = hWnd;
    WindowLongPtrW = a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  LODWORD(result) = 0;
  if ( WindowLongPtrW )
    LODWORD(result) = sub_18022A55C(WindowLongPtrW, a2, a3, a4);
  return (int)result;
}
