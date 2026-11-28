/*
 * XREFs of sub_180492A40 @ 0x180492A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180490764 @ 0x180490764 (sub_180490764.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 */

__int64 __fastcall sub_180492A40(HWND hWnd, int a2, unsigned __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rsi
  int v10; // edi
  int v11; // edi
  int v12; // edi

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 296) = hWnd;
    WindowLongPtrW = a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
  {
    v10 = a2 - 2;
    if ( v10 )
    {
      v11 = v10 - 270;
      if ( !v11 )
        return sub_180490AEC(WindowLongPtrW);
      v12 = v11 - 1;
      if ( !v12 )
        return sub_180490764(WindowLongPtrW, a3);
      if ( v12 == 1 )
      {
        a3 = (unsigned __int16)a3 & 0xFFF0;
        return sub_180490764(WindowLongPtrW, a3);
      }
    }
  }
  return v5;
}
