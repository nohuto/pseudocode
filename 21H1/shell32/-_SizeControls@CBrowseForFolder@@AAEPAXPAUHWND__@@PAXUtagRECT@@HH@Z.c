/*
 * XREFs of ?_SizeControls@CBrowseForFolder@@AAEPAXPAUHWND__@@PAXUtagRECT@@HH@Z @ 0x69ABE770
 * Callers:
 *     ?_OnSizeDialog@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z @ 0x69ABE3C6 (-_OnSizeDialog@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HDWP __thiscall CBrowseForFolder::_SizeControls(
        CBrowseForFolder *this,
        HWND a2,
        HDWP hWinPosInfo,
        struct tagRECT a4,
        int a5,
        int a6)
{
  HWND i; // eax
  int DlgCtrlID; // eax
  HDWP v9; // eax
  HWND v10; // esi
  tagRECT Rect; // [esp+14h] [ebp-14h] BYREF

  for ( i = GetWindow(a2, 5u); ; i = GetWindow(v10, 2u) )
  {
    v10 = i;
    if ( !i || !hWinPosInfo )
      break;
    GetWindowRect(i, &Rect);
    MapWindowPoints(0, a2, (LPPOINT)&Rect, 2u);
    DlgCtrlID = GetDlgCtrlID(v10);
    if ( DlgCtrlID <= 0 )
      continue;
    if ( DlgCtrlID <= 2 )
    {
      v9 = DeferWindowPos(hWinPosInfo, v10, 0, a4.left + Rect.left, a4.top + Rect.top, 0, 0, 0x15u);
      goto LABEL_14;
    }
    if ( DlgCtrlID == 14146 )
    {
      hWinPosInfo = DeferWindowPos(
                      hWinPosInfo,
                      v10,
                      0,
                      Rect.left,
                      Rect.top,
                      Rect.right + a4.left - Rect.left,
                      Rect.bottom - Rect.top,
                      0x14u);
      InvalidateRect(v10, 0, 1);
      continue;
    }
    if ( DlgCtrlID != 14148 )
    {
      if ( DlgCtrlID == 14150 || DlgCtrlID == 14152 )
      {
        v9 = DeferWindowPos(hWinPosInfo, v10, 0, Rect.left, a4.top + Rect.top, 0, 0, 0x15u);
        goto LABEL_14;
      }
      if ( DlgCtrlID != 14153 )
        continue;
    }
    v9 = DeferWindowPos(
           hWinPosInfo,
           v10,
           0,
           Rect.left,
           a4.top + Rect.top,
           Rect.right + a4.left - Rect.left,
           Rect.bottom - Rect.top,
           0x14u);
LABEL_14:
    hWinPosInfo = v9;
  }
  return hWinPosInfo;
}
