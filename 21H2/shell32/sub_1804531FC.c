/*
 * XREFs of sub_1804531FC @ 0x1804531FC
 * Callers:
 *     sub_180041410 @ 0x180041410 (sub_180041410.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 * Callees:
 *     sub_1804536C4 @ 0x1804536C4 (sub_1804536C4.c)
 *     sub_180454A50 @ 0x180454A50 (sub_180454A50.c)
 */

__int64 __fastcall sub_1804531FC(__int64 a1, HWND a2)
{
  unsigned int v4; // ebx
  HWND v5; // rsi
  int v6; // r14d
  BOOL v7; // ecx
  int v8; // edi

  v4 = 1;
  v5 = (HWND)SendMessageW(*(HWND *)(a1 + 872), 0x101Fu, 0LL, 0LL);
  v6 = sub_1804536C4(v5);
  v7 = GetKeyState(16) >= 0;
  if ( !v5 )
  {
LABEL_8:
    if ( v7 && v6 )
      return v4;
    goto LABEL_10;
  }
  if ( v7 )
  {
    if ( v6 && *(HWND *)(a1 + 872) == a2 )
    {
      v8 = *(_DWORD *)(a1 + 924);
      if ( !v8 )
        SetFocus(v5);
      return v8 != 0;
    }
    goto LABEL_8;
  }
LABEL_10:
  if ( a2 == v5 )
  {
    sub_180454A50(a1);
    return 0;
  }
  return v4;
}
