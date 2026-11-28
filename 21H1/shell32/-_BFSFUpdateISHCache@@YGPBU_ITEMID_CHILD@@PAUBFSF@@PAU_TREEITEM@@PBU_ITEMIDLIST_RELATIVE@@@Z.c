/*
 * XREFs of ?_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69ABC994
 * Callers:
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z @ 0x69ABC5E3 (-_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 */

const struct _ITEMID_CHILD *__userpurge _BFSFUpdateISHCache@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const ITEMIDLIST *pidl,
        struct _TREEITEM *a4,
        const struct _ITEMIDLIST_RELATIVE *a5)
{
  _DWORD *v6; // esi
  ITEMIDLIST *v7; // eax
  bool v8; // zf
  WPARAM v10; // [esp-8h] [ebp-1Ch]
  LPARAM v11; // [esp+0h] [ebp-14h]
  ITEMIDLIST *pv; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h]

  if ( !pidl || !a2 )
    return 0;
  HIDWORD(v10) = a1;
  LODWORD(v10) = 3;
  v6 = (_DWORD *)(a2 + 48);
  v13 = SendMessageW((HWND)*(_DWORD *)(a2 + 36), 0x110Au, v10, v11);
  if ( v13 == *(_DWORD *)(a2 + 44) )
  {
    if ( *v6 )
      return (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)(a2 + 48));
  if ( v13 )
  {
    v7 = _BFSFGetIDListFromTreeItem(*(HWND *)(a2 + 36), v13);
    pv = v7;
    if ( v7 )
    {
      SHBindToObject(0, v7, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)(a2 + 48));
      CoTaskMemFree(pv);
    }
  }
  else
  {
    SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)(a2 + 48), 0);
  }
  v8 = *v6 == 0;
  *(_DWORD *)(a2 + 44) = v13;
  if ( !v8 )
    return (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  else
    return 0;
}
