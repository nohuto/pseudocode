/*
 * XREFs of sub_18035C600 @ 0x18035C600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035B174 @ 0x18035B174 (sub_18035B174.c)
 */

__int64 __fastcall sub_18035C600(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(WindowLongPtrW + 16) = hWnd;
  }
  if ( WindowLongPtrW && a2 == 272 )
    return sub_18035B174(WindowLongPtrW);
  return v5;
}
