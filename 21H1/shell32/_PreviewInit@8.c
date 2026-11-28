/*
 * XREFs of _PreviewInit@8 @ 0x69A15927
 * Callers:
 *     _InitFntDlg@8 @ 0x69A1547F (_InitFntDlg@8.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __fastcall PreviewInit(HWND hWndParent, LONG a2)
{
  HWND DlgItem; // eax
  HWND v4; // eax
  HWND Window; // eax
  HWND v6; // eax
  HWND result; // eax
  tagRECT v9; // [esp+10h] [ebp-24h] BYREF
  tagRECT Rect; // [esp+20h] [ebp-14h] BYREF

  DlgItem = GetDlgItem(hWndParent, 14479);
  GetWindowRect(DlgItem, &Rect);
  ScreenToClient(hWndParent, (LPPOINT)&Rect);
  ScreenToClient(hWndParent, (LPPOINT)&Rect.right);
  v4 = GetDlgItem(hWndParent, 14479);
  GetWindowRect(v4, &v9);
  ScreenToClient(hWndParent, (LPPOINT)&v9);
  v9.left = Rect.left;
  v9.right = Rect.right - Rect.left;
  v9.top += (unsigned int)(3 * dyChar) >> 1;
  v9.bottom = cyScreen * (Rect.right - Rect.left) / (unsigned int)cxScreen;
  Window = SHFusionCreateWindowEx(
             0x200u,
             L"WOAWinPreview",
             0,
             0x50000000u,
             Rect.left,
             v9.top,
             Rect.right - Rect.left,
             v9.bottom,
             hWndParent,
             (HMENU)0x3891,
             g_hinst,
             0);
  if ( Window )
    SetWindowLongW(Window, 0, a2);
  v6 = GetDlgItem(hWndParent, 14480);
  GetWindowRect(v6, &Rect);
  ScreenToClient(hWndParent, (LPPOINT)&Rect);
  ScreenToClient(hWndParent, (LPPOINT)&Rect.right);
  result = SHFusionCreateWindowEx(
             0x200u,
             L"WOAFontPreview",
             0,
             0x50000000u,
             Rect.left,
             Rect.top + ((unsigned int)(3 * dyChar) >> 1),
             Rect.right - Rect.left,
             v9.bottom,
             hWndParent,
             (HMENU)0x3892,
             g_hinst,
             0);
  if ( result )
    return (HWND)SetWindowLongW(result, 0, a2);
  return result;
}
