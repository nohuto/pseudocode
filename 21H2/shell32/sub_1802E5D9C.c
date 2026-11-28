/*
 * XREFs of sub_1802E5D9C @ 0x1802E5D9C
 * Callers:
 *     sub_1802DFDC0 @ 0x1802DFDC0 (sub_1802DFDC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802E0050 @ 0x1802E0050 (sub_1802E0050.c)
 */

int __fastcall sub_1802E5D9C(HWND hWnd, __int64 a2)
{
  HDC v4; // rax
  HDC v5; // rsi
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v8; // r14
  int v9; // r15d
  int v10; // eax
  int hSrc; // ecx
  int wSrc; // edx
  int hDest; // r8d
  int v14; // r9d
  tagRECT Rect; // [rsp+60h] [rbp-98h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+70h] [rbp-88h] BYREF

  v4 = BeginPaint(hWnd, &Paint);
  v5 = v4;
  if ( v4 )
  {
    CompatibleDC = CreateCompatibleDC(v4);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v8 = SelectObject(CompatibleDC, *(HGDIOBJ *)(a2 + 32));
      if ( v8 )
      {
        v9 = 0;
        Rect = 0LL;
        GetClientRect(hWnd, &Rect);
        if ( Rect.right > *(_DWORD *)(a2 + 48) )
          v9 = (Rect.right - *(_DWORD *)(a2 + 48)) / 2;
        v10 = sub_1802E0050();
        hSrc = *(_DWORD *)(a2 + 44);
        wSrc = *(_DWORD *)(a2 + 40);
        hDest = *(_DWORD *)(a2 + 52);
        v14 = *(_DWORD *)(a2 + 48);
        if ( v10 )
          StretchBlt(v5, v9, 0, v14, hDest, hdcSrc, 0, 0, wSrc, hSrc, 0xCC0020u);
        else
          GdiTransparentBlt(v5, v9, 0, v14, hDest, hdcSrc, 0, 0, wSrc, hSrc, 0xFFFFFFu);
        SelectObject(hdcSrc, v8);
      }
      DeleteDC(hdcSrc);
    }
    LODWORD(v4) = EndPaint(hWnd, &Paint);
  }
  return (int)v4;
}
