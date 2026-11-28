/*
 * XREFs of sub_180565200 @ 0x180565200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180562180 @ 0x180562180 (sub_180562180.c)
 */

__int64 __fastcall sub_180565200(HWND hDlg, int a2, int a3, LONG_PTR a4)
{
  _QWORD *WindowLongPtrW; // rbx
  __int64 result; // rax

  WindowLongPtrW = (_QWORD *)a4;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    *WindowLongPtrW = hDlg;
    WindowLongPtrW[1] = GetDlgItem(hDlg, 102);
  }
  else
  {
    WindowLongPtrW = (_QWORD *)GetWindowLongPtrW(hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return sub_180562180(WindowLongPtrW, a2, a3);
  return result;
}
