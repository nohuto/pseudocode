/*
 * XREFs of sub_1802D6230 @ 0x1802D6230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D6014 @ 0x1802D6014 (sub_1802D6014.c)
 *     sub_1802D62F8 @ 0x1802D62F8 (sub_1802D62F8.c)
 */

__int64 __fastcall sub_1802D6230(HWND hWnd, int a2, __int16 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = a2 - 6;
  if ( v9 )
  {
    v10 = v9 - 72;
    if ( v10 )
    {
      v11 = v10 - 194;
      if ( v11 )
      {
        if ( v11 == 1 )
          return (int)sub_1802D6014(WindowLongPtrW, a3);
        return 0LL;
      }
      SetWindowLongPtrW(hWnd, 16, a4);
      *(_QWORD *)(a4 + 128) = hWnd;
      sub_1802D62F8(a4);
      return 1LL;
    }
    if ( *(_DWORD *)(a4 + 16) == -202 || *(_DWORD *)(a4 + 16) == -200 )
      return 1LL;
  }
  else if ( a3 && WindowLongPtrW )
  {
    sub_1802D62F8(WindowLongPtrW);
  }
  return 0LL;
}
