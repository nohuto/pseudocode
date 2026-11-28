/*
 * XREFs of _CDefFolderMenu_MergeMenu@16 @ 0x6994A870
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C60 (-CallBack@CDefBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AA7830 (-CallBack@CPCSettingsFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     _SHELL32_CDefFolderMenu_MergeMenu@16 @ 0x69AD43C0 (_SHELL32_CDefFolderMenu_MergeMenu@16.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69ADA410 (-CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF2430 (-CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF4330 (-_BackgroundMenuCallBack@CBitBucket@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B10DA0 (-CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CCommandFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BBD8D0 (-CallBack@CCommandFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C23D90 (-CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25190 (-_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400 (-_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     ?_SHMergePopupMenus@@YGHPAUHMENU__@@0HH@Z @ 0x69A78135 (-_SHMergePopupMenus@@YGHPAUHMENU__@@0HH@Z.c)
 */

HMENU __stdcall CDefFolderMenu_MergeMenu(HINSTANCE hInstance, int a2, HMENU a3, int a4)
{
  UINT v4; // edi
  HMENU v5; // eax
  HMENU v6; // ebx
  HMENU result; // eax
  HMENU v8; // ebx
  unsigned int v9; // eax
  HINSTANCE v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+4h] [ebp-Ch]

  v4 = *(_DWORD *)(a4 + 8);
  if ( a2 )
  {
    v5 = SHLoadPopupMenu(v10, v11);
    v6 = v5;
    if ( v5 )
    {
      v4 = Shell_MergeMenus(*(HMENU *)a4, v5, *(_DWORD *)(a4 + 4), *(_DWORD *)(a4 + 8), *(_DWORD *)(a4 + 12), 7u);
      DestroyMenu(v6);
    }
  }
  result = a3;
  if ( a3 )
  {
    result = LoadMenuW(hInstance, (LPCWSTR)(unsigned __int16)a3);
    v8 = result;
    if ( result )
    {
      v9 = _SHMergePopupMenus(*(HMENU *)(a4 + 8), *(HMENU *)(a4 + 12), (int)v10, v11);
      if ( v4 < v9 )
        v4 = v9;
      result = (HMENU)DestroyMenu(v8);
    }
  }
  *(_DWORD *)(a4 + 8) = v4;
  return result;
}
