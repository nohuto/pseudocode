/*
 * XREFs of ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z @ 0x69ABC5E3 (-_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z.c)
 *     ?_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z @ 0x69ABC73F (-_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z.c)
 *     ?_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z @ 0x69ABC76C (-_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z.c)
 *     ?_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z @ 0x69ABC7EE (-_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z.c)
 *     ?_BFSFSetStatusTextA@@YGXPAUBFSF@@PBD@Z @ 0x69ABC84F (-_BFSFSetStatusTextA@@YGXPAUBFSF@@PBD@Z.c)
 *     ?_BFSFSetStatusTextW@@YGXPAUBFSF@@PBG@Z @ 0x69ABC8A1 (-_BFSFSetStatusTextW@@YGXPAUBFSF@@PBG@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z @ 0x69ABCF9F (-_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z.c)
 */

int __stdcall _BrowseDlgProc(HWND hWnd, unsigned int a2, int a3, HWND bEnable)
{
  LONG WindowLongW; // eax
  _DWORD *v5; // esi
  unsigned int v7; // eax
  HCURSOR CursorW; // eax
  HCURSOR v9; // eax
  HWND DlgItem; // eax
  HWND v11; // [esp+0h] [ebp-8h]
  unsigned int v12; // [esp+4h] [ebp-4h]

  WindowLongW = GetWindowLongW(hWnd, 8);
  v5 = (_DWORD *)WindowLongW;
  if ( a2 <= 0x465 )
  {
    if ( a2 == 1125 )
    {
      DlgItem = GetDlgItem(hWnd, 1);
      EnableWindow(DlgItem, (BOOL)bEnable);
      return 1;
    }
    if ( a2 == 2 )
    {
      if ( WindowLongW && *(_DWORD *)(WindowLongW + 48) )
        SafeRelease<IBrowserProgressSessionProvider>((int *)(WindowLongW + 48));
      return 1;
    }
    if ( a2 != 78 )
    {
      switch ( a2 )
      {
        case 0x110u:
          return _BrowseForFolderOnBFSFInitDlg(bEnable, v11, v12);
        case 0x111u:
          _BrowseOnCommand((struct BFSF *)a3, HIWORD(a3), v11, v12);
          break;
        case 0x464u:
          _BFSFSetStatusTextA(WindowLongW, (CHAR *)bEnable);
          return 1;
      }
      return 0;
    }
    v7 = *((_DWORD *)bEnable + 2);
    if ( v7 > 0xFFFFFE67 )
    {
      if ( v7 != -406 )
      {
        if ( v7 != -405 )
        {
          if ( v7 != -403 )
          {
            if ( v7 != -402 )
              return 1;
LABEL_26:
            _BFSFHandleSelChanged((int)v5, (int)bEnable);
            return 1;
          }
LABEL_27:
          _BFSFGetDisplayInfo((int)v5, (int)bEnable);
          return 1;
        }
LABEL_28:
        CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
        SetCursor(CursorW);
        _BFSFHandleItemExpanding(v5, (int)bEnable);
        return 1;
      }
    }
    else
    {
      if ( v7 == -409 || v7 == -458 )
      {
        if ( *((_DWORD *)bEnable + 13) )
          CoTaskMemFree(*((LPVOID *)bEnable + 13));
        return 1;
      }
      if ( v7 != -455 )
      {
        if ( v7 != -454 )
        {
          if ( v7 != -452 )
          {
            if ( v7 != -451 )
              return 1;
            goto LABEL_26;
          }
          goto LABEL_27;
        }
        goto LABEL_28;
      }
    }
    v9 = LoadCursorW(0, (LPCWSTR)0x7F00);
    SetCursor(v9);
    return 1;
  }
  if ( a2 == 1126 )
    return _BFSFSetSelectionA(a3, WindowLongW, (const CHAR *)bEnable, (int)v11, v12);
  if ( a2 != 1127 )
  {
    if ( a2 == 1128 )
    {
      _BFSFSetStatusTextW(WindowLongW, (WCHAR *)bEnable);
      return 1;
    }
    if ( a2 == 1129 )
    {
      _BFSFSetOkText(WindowLongW, (const WCHAR *)bEnable);
      return 1;
    }
    return 0;
  }
  return _BFSFSetSelectionW(a3, WindowLongW, (const WCHAR *)bEnable, (int)v11, v12);
}
