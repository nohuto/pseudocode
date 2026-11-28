/*
 * XREFs of _SetDlgItemTextWithToolTip@16 @ 0x69B822BD
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F379 (-SetFriendlyNameText@@YGXPBGPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 * Callees:
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __fastcall SetDlgItemTextWithToolTip(HWND hWndParent, int nIDDlgItem, LPCWSTR lpString, HWND *a4)
{
  HWND result; // eax
  HWND v6; // esi
  HDC v7; // ebx
  void *v8; // eax
  HGDIOBJ v9; // eax
  void *v10; // esi
  int v11; // eax
  HWND Window; // ecx
  WPARAM v13; // [esp-8h] [ebp-70h]
  LPARAM v14; // [esp+0h] [ebp-68h]
  LPARAM v15; // [esp+0h] [ebp-68h]
  HWND v16; // [esp+10h] [ebp-58h]
  _DWORD v17[12]; // [esp+1Ch] [ebp-4Ch] BYREF
  tagRECT Rect; // [esp+4Ch] [ebp-1Ch] BYREF
  tagSIZE psizl; // [esp+5Ch] [ebp-Ch] BYREF

  result = GetDlgItem(hWndParent, nIDDlgItem);
  v6 = result;
  v16 = result;
  if ( result )
  {
    SetWindowTextW(result, lpString);
    result = (HWND)GetClientRect(v6, &Rect);
    if ( result )
    {
      result = (HWND)GetDC(hWndParent);
      v7 = (HDC)result;
      if ( result )
      {
        v8 = (void *)SendMessageW(v6, 0x31u, 0LL, v14);
        if ( v8 )
        {
          v9 = SelectObject(v7, v8);
          psizl.cx = 0;
          v10 = v9;
          psizl.cy = 0;
          v11 = lstrlenW(lpString);
          GetTextExtentPoint32W(v7, lpString, v11, &psizl);
          SelectObject(v7, v10);
          if ( psizl.cx > Rect.right )
          {
            Window = *a4;
            if ( *a4
              || (Window = SHFusionCreateWindow(
                             L"tooltips_class32",
                             &c_szNULL,
                             0x80000002,
                             0x80000000,
                             0x80000000,
                             0x80000000,
                             0x80000000,
                             hWndParent,
                             0,
                             g_hinst,
                             0),
                  (*a4 = Window) != 0) )
            {
              v17[3] = v16;
              v17[9] = lpString;
              v17[8] = g_hinst;
              HIDWORD(v13) = v17;
              LODWORD(v13) = 0;
              v17[0] = 48;
              v17[1] = 17;
              v17[2] = hWndParent;
              SendMessageW(Window, 0x432u, v13, v15);
            }
          }
        }
        return (HWND)ReleaseDC(hWndParent, v7);
      }
    }
  }
  return result;
}
