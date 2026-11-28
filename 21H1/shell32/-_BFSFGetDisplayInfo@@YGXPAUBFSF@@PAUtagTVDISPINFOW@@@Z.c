/*
 * XREFs of ?_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z @ 0x69ABC5E3
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69ABC994 (-_BFSFUpdateISHCache@@YGPBU_ITEMID_CHILD@@PAUBFSF@@PAU_TREEITEM@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

void __fastcall _BFSFGetDisplayInfo(int a1, int a2)
{
  struct IShellFolder *v4; // ecx
  const ITEMIDLIST *v5; // ebx
  int v6; // eax
  struct _TREEITEM *v7; // [esp+0h] [ebp-38h]
  unsigned int v8; // [esp+0h] [ebp-38h]
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+4h] [ebp-34h]
  unsigned int *v10; // [esp+4h] [ebp-34h]
  int piIndexSel[3]; // [esp+28h] [ebp-10h] BYREF
  struct IBindCtx v12; // [esp+34h] [ebp-4h] BYREF

  if ( (*(_BYTE *)(a2 + 12) & 0x63) != 0 )
  {
    v5 = (const ITEMIDLIST *)_BFSFUpdateISHCache(*(struct BFSF **)(a2 + 48), v7, v9);
    if ( v5 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        v6 = *(_DWORD *)(a2 + 12);
        if ( (v6 & 0x22) != 0 )
        {
          *(_DWORD *)(a2 + 36) = SHMapPIDLToSystemImageListIndex(*(IShellFolder **)(a1 + 48), v5, piIndexSel);
          *(_DWORD *)(a2 + 40) = piIndexSel[0];
          v6 = *(_DWORD *)(a2 + 12);
        }
        if ( (v6 & 0x40) != 0 )
        {
          v12.__vftable = 0;
          _GetAttributesFromFolderAndIDList(
            v5,
            *(IShellFolder **)(a1 + 48),
            v4,
            (IShellFolder *)0x80000000,
            &v12,
            v8,
            v10);
          *(_DWORD *)(a2 + 44) = v12.__vftable != 0;
          v6 = *(_DWORD *)(a2 + 12);
        }
        if ( (v6 & 1) != 0 )
          DisplayNameOfW(
            *(CControlPanelCategoryFolder **)(a1 + 48),
            (const struct _ITEMID_CHILD *)v5,
            CPVIEW_CATEGORY,
            *(LPWSTR *)(a2 + 28),
            *(_DWORD *)(a2 + 32));
      }
    }
  }
}
