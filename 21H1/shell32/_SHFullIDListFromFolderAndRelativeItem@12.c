/*
 * XREFs of _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C
 * Callers:
 *     ?AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z @ 0x698AA268 (-AppendItem@CControlPanelItemListBase@@IAEJPAUIShellFolder2@@PAU_ITEMID_CHILD@@PAH@Z.c)
 *     ?Initialize@CGetIconTask@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33I@Z @ 0x699153E6 (-Initialize@CGetIconTask@@QAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NP6GXPAX3HH@Z33I@Z.c)
 *     ?AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z @ 0x6991BE92 (-AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z.c)
 *     ?_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A32BA5 (-_ReparsePidl@CCDBurn@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF450 (-FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CFillIDLTreeWalkCB@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF5F0 (-FoundItem@CFillIDLTreeWalkCB@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA5FD0 (-GetUIObjectOf@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPA.c)
 *     _SHCreateFilteredIDList@20 @ 0x69CB53A5 (_SHCreateFilteredIDList@20.c)
 *     _SHGetNavigateTarget@16 @ 0x69CBD4A2 (_SHGetNavigateTarget@16.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 *     ?GetCurFolder@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC7920 (-GetCurFolder@CFolderItem@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 */

HRESULT __fastcall SHFullIDListFromFolderAndRelativeItem(IUnknown *punk, LPCITEMIDLIST pidl2, LPITEMIDLIST *a3)
{
  HRESULT v4; // esi
  LPITEMIDLIST v5; // eax
  LPITEMIDLIST v6; // esi
  LPITEMIDLIST v8; // [esp-4h] [ebp-14h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = SHGetIDListFromObject(punk, &ppidl);
  if ( v4 >= 0 )
  {
    v5 = ILCombine(ppidl, pidl2);
    v8 = ppidl;
    v6 = v5;
    *a3 = v5;
    CoTaskMemFree(v8);
    return v6 != 0 ? 0 : -2147024882;
  }
  return v4;
}
