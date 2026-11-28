/*
 * XREFs of ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69ABC994 (-_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_TreatAsFolder@@YGHPAUIShellItem@@@Z @ 0x69ABE8AA (-_TreatAsFolder@@YGHPAUIShellItem@@@Z.c)
 */

void __fastcall _BFSFHandleSelChanged(int a1, int a2)
{
  int v3; // ebx
  const ITEMIDLIST *v4; // eax
  IShellFolder *v5; // ecx
  int v6; // ebx
  int v7; // ecx
  HWND DlgItem; // eax
  struct BFSF *v9; // eax
  struct BFSF *v10; // esi
  HWND v11; // [esp-10h] [ebp-288h]
  __int128 v12; // [esp-8h] [ebp-280h]
  unsigned int v13; // [esp+0h] [ebp-278h]
  int v14; // [esp+4h] [ebp-274h]
  unsigned int v16; // [esp+14h] [ebp-264h]
  VARIANTARG pvarg; // [esp+18h] [ebp-260h] BYREF
  _DWORD v18[10]; // [esp+28h] [ebp-250h] BYREF
  void *v19; // [esp+50h] [ebp-228h] BYREF
  void *ppv; // [esp+54h] [ebp-224h] BYREF
  GUID Buf1; // [esp+58h] [ebp-220h] BYREF
  WCHAR String[262]; // [esp+68h] [ebp-210h] BYREF

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 0x14000) == 0 || (*(_DWORD *)(a1 + 20) & 0x3009) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               *(struct BFSF **)(a2 + 92),
                               (struct _TREEITEM *)DWORD2(v12),
                               (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v12));
    v16 = (unsigned int)v4;
    if ( v4 )
    {
      v5 = *(IShellFolder **)(a1 + 48);
      if ( v5 )
      {
        ppv = 0;
        if ( v4->mkid.cb )
          SHCreateItemWithParent(0, v5, v4, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        else
          SHGetItemFromObject((IUnknown *)v5, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ppv )
        {
          v6 = 1;
          GetItemNamespaceCLSID((_DWORD **)ppv, &Buf1);
          if ( (*(_BYTE *)(a1 + 20) & 9) != 0 )
          {
            v19 = 0;
            (*(void (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)ppv + 24))(
              *(_DWORD *)(*(_DWORD *)ppv + 24),
              ppv,
              1342177280,
              &v19);
            if ( ((*(_BYTE *)(a1 + 20) & 1) == 0 || ((unsigned int)v19 & 0x40000000) == 0)
              && ((*(_BYTE *)(a1 + 20) & 8) == 0 || ((unsigned int)v19 & 0x10000000) == 0) )
            {
              DWORD1(v12) = 16;
              if ( memcmp(&Buf1, &CLSID_NetworkServer, *(size_t *)((char *)&v12 + 4)) )
              {
                v6 = 0;
LABEL_28:
                DlgItem = GetDlgItem(*(HWND *)(a1 + 32), 1);
                EnableWindow(DlgItem, v6);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                v3 = a2;
                goto LABEL_29;
              }
            }
            v6 = 1;
          }
          else
          {
            if ( (*(_DWORD *)(a1 + 20) & 0x1000) != 0 )
            {
              DWORD1(v12) = 16;
              v6 = memcmp(&Buf1, &CLSID_NetworkServer, *(size_t *)((char *)&v12 + 4)) == 0;
            }
            else
            {
              if ( (*(_DWORD *)(a1 + 20) & 0x2000) == 0 )
                goto LABEL_26;
              v6 = 0;
              if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a1 + 48))(
                     ***(_DWORD ***)(a1 + 48),
                     *(_DWORD *)(a1 + 48),
                     &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v19) < 0 )
                goto LABEL_28;
              if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *, VARIANTARG *))(*(_DWORD *)v19 + 68))(
                     *(_DWORD *)(*(_DWORD *)v19 + 68),
                     v19,
                     v16,
                     PKEY_NetworkResource,
                     &pvarg) >= 0 )
              {
                v7 = *(_DWORD *)(pvarg.lVal + 12);
                v6 = (*(_BYTE *)(v7 + 8) & 0xF) == 3 && *(_DWORD *)(v7 + 4) == 2;
                VariantClear(&pvarg);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
            }
            if ( !v6 )
              goto LABEL_28;
          }
LABEL_26:
          if ( _TreatAsFolder((struct IShellItem *)DWORD2(v12)) )
            v6 = (*(_DWORD *)(a1 + 20) & 0x14000) != 0 ? v6 : 0;
          goto LABEL_28;
        }
      }
    }
  }
LABEL_29:
  if ( (*(_BYTE *)(a1 + 20) & 0x10) != 0 )
  {
    v18[2] = 0;
    String[0] = 0;
    v18[1] = *(_DWORD *)(v3 + 60);
    v18[4] = String;
    DWORD1(v12) = v18;
    LODWORD(v12) = 0;
    v11 = *(HWND *)(a1 + 36);
    v18[3] = 0;
    memset(&v18[6], 0, 16);
    v18[0] = 1;
    v18[5] = 260;
    SendMessageW(v11, 0x113Eu, v12, *((LPARAM *)&v12 + 1));
    SetWindowTextW(*(HWND *)(a1 + 40), String);
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    v9 = _BFSFGetIDListFromTreeItem((HWND)DWORD2(v12), (struct _TREEITEM *)HIDWORD(v12));
    v10 = v9;
    if ( v9 )
    {
      BFSFCallback(v9, v13, v14);
      CoTaskMemFree(v10);
    }
  }
}
