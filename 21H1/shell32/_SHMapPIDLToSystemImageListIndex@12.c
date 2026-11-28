/*
 * XREFs of _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z @ 0x69A485B9 (-_AddTryHarderForLibraryItem@CDefView@@AAEJPAUIShellItem@@PAUIObjectCollection@@@Z.c)
 *     ?GetIconIndex@CTryHarderItemFolderID@@UAGJPAI@Z @ 0x69A86D10 (-GetIconIndex@CTryHarderItemFolderID@@UAGJPAI@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z @ 0x69A8BF08 (-_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADAA5 (-_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z @ 0x69ABC5E3 (-_BFSFGetDisplayInfo@@YGXPAUBFSF@@PAUtagTVDISPINFOW@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z @ 0x69C9AA55 (-_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z.c)
 *     ?_GetPidlIcon@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAH1@Z @ 0x69CB2AB1 (-_GetPidlIcon@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAH1@Z.c)
 *     _GetIconFromItem@12 @ 0x69CBFBD3 (_GetIconFromItem@12.c)
 *     ?OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z @ 0x69CD7D24 (-OrderItem_GetSystemImageListIndex@@YGHPAUORDERITEM@@PAUIShellFolder@@H@Z.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z @ 0x69CD7F08 (-OrderItem_GetSystemImageListIndexFromCache@@YGJPAUORDERITEM@@PAUIShellFolder@@PAH@Z.c)
 *     ?InternalResumeRT@CIconTask@@UAGJXZ @ 0x69CE90B0 (-InternalResumeRT@CIconTask@@UAGJXZ.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33 (-_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z.c)
 */

int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  unsigned int v4; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  if ( piIndexSel )
    _GetILIndexFromItem((struct IShellFolder *)1, (const struct _ITEMID_CHILD *)piIndexSel, v4, savedregs);
  _GetILIndexFromItem(0, (const struct _ITEMID_CHILD *)&v4, v4, savedregs);
  return v4;
}
