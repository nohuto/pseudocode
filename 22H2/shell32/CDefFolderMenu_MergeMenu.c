/*
 * XREFs of CDefFolderMenu_MergeMenu @ 0x180253970
 * Callers:
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180250220 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180290770 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHELL32_CDefFolderMenu_MergeMenu @ 0x1802CA9D0 (SHELL32_CDefFolderMenu_MergeMenu.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802D29F0 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180315550 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180340B70 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180342FB0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A8FA0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D8760 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E3930 (-CallBack@CResultsMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?OnMergeMenu@CResultsFolderViewCB@@AEAAJKPEAU_QCMINFO@@@Z @ 0x1803E535C (-OnMergeMenu@CResultsFolderViewCB@@AEAAJKPEAU_QCMINFO@@@Z.c)
 *     ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803F0BA0 (-CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180478EF0 (-CallBack@CNetFolderUI@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047A690 (-_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047A940 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     Shell_MergeMenus @ 0x180054100 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180054440 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z @ 0x1802533B0 (-_SHMergePopupMenus@@YAHPEAUHMENU__@@0HH@Z.c)
 */

int __fastcall CDefFolderMenu_MergeMenu(HINSTANCE hInstance, int a2, int a3, __int64 a4)
{
  HMENU MenuW; // rax
  UINT v5; // edi
  HMENU v9; // rbp
  HMENU v10; // rsi
  UINT v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  MenuW = (HMENU)&retaddr;
  v5 = *(_DWORD *)(a4 + 12);
  if ( a2 )
  {
    MenuW = SHLoadPopupMenu(hInstance, a2);
    v9 = MenuW;
    if ( MenuW )
    {
      v5 = Shell_MergeMenus(*(HMENU *)a4, MenuW, *(_DWORD *)(a4 + 8), *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16), 7u);
      LODWORD(MenuW) = DestroyMenu(v9);
    }
  }
  if ( a3 )
  {
    MenuW = LoadMenuW(hInstance, (LPCWSTR)(unsigned __int16)a3);
    v10 = MenuW;
    if ( MenuW )
    {
      v11 = _SHMergePopupMenus(*(HMENU *)a4, MenuW, *(_DWORD *)(a4 + 12), *(_DWORD *)(a4 + 16));
      if ( v5 < v11 )
        v5 = v11;
      LODWORD(MenuW) = DestroyMenu(v10);
    }
  }
  *(_DWORD *)(a4 + 12) = v5;
  return (int)MenuW;
}
