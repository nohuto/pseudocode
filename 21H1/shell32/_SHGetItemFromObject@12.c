/*
 * XREFs of _SHGetItemFromObject@12 @ 0x69947320
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFolder@@QAPAVBannerData@2345@@Z @ 0x698DA7A0 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QAEJPAUIShellFol.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E (-Init@CDefView@@QAEJPAUIShellFolder@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?GetEnumFlags@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUHWND__@@PAK@Z @ 0x69A0D300 (-GetEnumFlags@CBrowseForFolder@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUHWND__@@PAK@Z.c)
 *     ?_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9CDF4 (-_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69AE1ABF (-GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE29D0 (-ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z @ 0x69AE3416 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AAEJPAUIFolderView@@PAPAUIShellItem@@@Z.c)
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z @ 0x69B12E44 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AAEXKPAUIDataObject@@@Z.c)
 *     ?Initialize@COpenFileLocationMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B31D70 (-Initialize@COpenFileLocationMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ @ 0x69B4B316 (-_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z @ 0x69BB0E11 (-_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z @ 0x69BEC348 (-_GetViewItem@CPreviewTitleAreaInner@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z @ 0x69C0835D (-IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z @ 0x69C0D875 (-GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z.c)
 *     ?Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C9F7B0 (-Initialize@CLibraryPropHandler@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420 (-DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8BAE (-GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310 (-SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993B8DF (-_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetItemFromObject(IUnknown *punk, const IID *const riid, void **ppv)
{
  int ItemFromObjectWorker; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  void **v6; // [esp+4h] [ebp-14h]
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-8h] BYREF

  ItemFromObjectWorker = -2147467262;
  *ppv = 0;
  if ( punk )
  {
    ItemFromObjectWorker = _GetItemFromObjectWorker(riid, punk, (struct IUnknown *)ppv, v5, v6);
    if ( ItemFromObjectWorker < 0 )
    {
      ItemFromObjectWorker = _GetIDListFromObjectWorker(punk, (struct IDataObject *)&pidl);
      if ( ItemFromObjectWorker >= 0 )
      {
        ItemFromObjectWorker = SHCreateItemFromIDList(pidl, riid, ppv);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return ItemFromObjectWorker;
}
