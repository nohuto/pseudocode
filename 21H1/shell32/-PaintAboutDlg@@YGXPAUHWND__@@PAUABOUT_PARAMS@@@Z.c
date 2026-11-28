/*
 * XREFs of ?PaintAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8C4F
 * Callers:
 *     ?AboutDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3970 (-AboutDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsHighContrastOn@@YGHXZ @ 0x69AE3B18 (-IsHighContrastOn@@YGHXZ.c)
 */

void __fastcall PaintAboutDlg(HWND a1, int a2)
{
  HWND v2; // edi
  HDC v4; // eax
  HDC CompatibleDC; // eax
  HDC v6; // esi
  LONG v7; // edi
  HGDIOBJ h; // [esp+Ch] [ebp-64h]
  HDC hdcDest; // [esp+14h] [ebp-5Ch]
  tagPAINTSTRUCT Paint; // [esp+18h] [ebp-58h] BYREF
  tagRECT Rect; // [esp+5Ch] [ebp-14h] BYREF

  v2 = a1;
  v4 = BeginPaint(a1, &Paint);
  hdcDest = v4;
  if ( v4 )
  {
    CompatibleDC = CreateCompatibleDC(v4);
    v6 = CompatibleDC;
    if ( CompatibleDC )
    {
      h = SelectObject(CompatibleDC, *(HGDIOBJ *)(a2 + 16));
      if ( h )
      {
        memset(&Rect, 0, sizeof(Rect));
        v7 = 0;
        GetClientRect(a1, &Rect);
        if ( Rect.right > *(_DWORD *)(a2 + 28) )
          v7 = (Rect.right - *(_DWORD *)(a2 + 28)) / 2;
        if ( IsHighContrastOn() )
          StretchBlt(
            hdcDest,
            v7,
            0,
            *(_DWORD *)(a2 + 28),
            *(_DWORD *)(a2 + 32),
            v6,
            0,
            0,
            *(_DWORD *)(a2 + 20),
            *(_DWORD *)(a2 + 24),
            0xCC0020u);
        else
          GdiTransparentBlt(
            hdcDest,
            v7,
            0,
            *(_DWORD *)(a2 + 28),
            *(_DWORD *)(a2 + 32),
            v6,
            0,
            0,
            *(_DWORD *)(a2 + 20),
            *(_DWORD *)(a2 + 24),
            0xFFFFFFu);
        SelectObject(v6, h);
        v2 = a1;
      }
      DeleteDC(v6);
    }
    EndPaint(v2, &Paint);
  }
}
