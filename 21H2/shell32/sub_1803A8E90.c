/*
 * XREFs of sub_1803A8E90 @ 0x1803A8E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 */

__int64 __fastcall sub_1803A8E90(HWND hDlg, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_1803A7EBC(WindowLongPtrW, hDlg, a2, a3, a4);
  return result;
}
