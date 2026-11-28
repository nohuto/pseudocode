/*
 * XREFs of ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681
 * Callers:
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69ABC994 (-_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z @ 0x69ABCF9F (-_BrowseOnCommand@@YGXPAUBFSF@@HPAUHWND__@@I@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ITEMIDLIST *__fastcall _BFSFGetIDListFromTreeItem(HWND a1, int a2)
{
  int v2; // eax
  LPITEMIDLIST v5; // eax
  ITEMIDLIST *v6; // edi
  int i; // eax
  LPITEMIDLIST v8; // esi
  WPARAM v9; // [esp-8h] [ebp-40h]
  WPARAM v10; // [esp-8h] [ebp-40h]
  WPARAM v11; // [esp-8h] [ebp-40h]
  WPARAM v12; // [esp-8h] [ebp-40h]
  LPARAM v13; // [esp+0h] [ebp-38h]
  LPARAM v14; // [esp+0h] [ebp-38h]
  LPARAM v15; // [esp+0h] [ebp-38h]
  LPARAM v16; // [esp+0h] [ebp-38h]
  int v17; // [esp+Ch] [ebp-2Ch] BYREF
  int v18; // [esp+10h] [ebp-28h]
  LPCITEMIDLIST pidl; // [esp+30h] [ebp-8h]

  v2 = a2;
  if ( !a2 )
  {
    v2 = SendMessageW(a1, 0x110Au, 9uLL, v13);
    if ( !v2 )
      return 0;
  }
  v18 = v2;
  HIDWORD(v9) = &v17;
  LODWORD(v9) = 0;
  v17 = 20;
  if ( !(unsigned int)SendMessageW(a1, 0x113Eu, v9, v13) )
    return 0;
  v5 = ILClone(pidl);
  HIDWORD(v10) = v18;
  v6 = v5;
  LODWORD(v10) = 3;
  for ( i = SendMessageW(a1, 0x110Au, v10, v14); ; i = SendMessageW(a1, 0x110Au, v12, v16) )
  {
    v18 = i;
    if ( !i )
      break;
    if ( !v6 )
      break;
    HIDWORD(v11) = &v17;
    LODWORD(v11) = 0;
    if ( !(unsigned int)SendMessageW(a1, 0x113Eu, v11, v15) )
      break;
    v8 = ILCombine(pidl, v6);
    CoTaskMemFree(v6);
    HIDWORD(v12) = v18;
    v6 = v8;
    LODWORD(v12) = 3;
  }
  return v6;
}
