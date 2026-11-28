/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x1800D99F0
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180216300 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x180267E40 (-GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x18026EBFC (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18029897C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x1802A8EE4 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x18051330C (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x18052FF70 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 *     GetIconFromItem @ 0x180540F54 (GetIconFromItem.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x18055FB50 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18055FD60 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x180575BD0 (-InternalResumeRT@CIconTask@@UEAAJXZ.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800D9B94 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 */

int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( piIndexSel )
    _GetILIndexFromItem(pshf, pidl, 1u, piIndexSel);
  _GetILIndexFromItem(pshf, pidl, 0, &v6);
  return v6;
}
