/*
 * XREFs of sub_1803A9A50 @ 0x1803A9A50
 * Callers:
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_1804A1AE4 @ 0x1804A1AE4 (sub_1804A1AE4.c)
 * Callees:
 *     sub_1800191C8 @ 0x1800191C8 (sub_1800191C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1803A9A50(HWND a1, int a2, const WCHAR *a3, HWND *a4)
{
  HWND DlgItem; // rax
  HWND v8; // rsi
  HDC v9; // r14
  void *v10; // rax
  HGDIOBJ v11; // rbx
  int v12; // eax
  HWND v13; // rcx
  HWND v14; // rax
  LPARAM lParam[10]; // [rsp+60h] [rbp-49h] BYREF
  tagSIZE psizl; // [rsp+B0h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+Fh] BYREF

  DlgItem = GetDlgItem(a1, a2);
  v8 = DlgItem;
  if ( DlgItem )
  {
    SetWindowTextW(DlgItem, a3);
    LODWORD(DlgItem) = GetClientRect(v8, &Rect);
    if ( (_DWORD)DlgItem )
    {
      DlgItem = (HWND)GetDC(a1);
      v9 = (HDC)DlgItem;
      if ( DlgItem )
      {
        v10 = (void *)SendMessageW(v8, 0x31u, 0LL, 0LL);
        if ( v10 )
        {
          psizl = 0LL;
          v11 = SelectObject(v9, v10);
          v12 = lstrlenW(a3);
          GetTextExtentPoint32W(v9, a3, v12, &psizl);
          SelectObject(v9, v11);
          if ( psizl.cx > Rect.right )
          {
            v13 = *a4;
            if ( *a4
              || (v14 = sub_1800191C8(
                          L"tooltips_class32",
                          &Default,
                          0x80000002,
                          0x80000000,
                          0x80000000,
                          0x80000000,
                          0x80000000,
                          a1,
                          0LL,
                          hInstance,
                          0LL),
                  *a4 = v14,
                  (v13 = v14) != 0LL) )
            {
              lParam[5] = (LPARAM)hInstance;
              lParam[0] = 0x1100000048LL;
              lParam[1] = (LPARAM)a1;
              lParam[2] = (LPARAM)v8;
              lParam[6] = (LPARAM)a3;
              SendMessageW(v13, 0x432u, 0LL, (LPARAM)lParam);
            }
          }
        }
        LODWORD(DlgItem) = ReleaseDC(a1, v9);
      }
    }
  }
  return (int)DlgItem;
}
