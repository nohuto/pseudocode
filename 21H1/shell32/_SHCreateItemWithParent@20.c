/*
 * XREFs of _SHCreateItemWithParent@20 @ 0x69944330
 * Callers:
 *     ?TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_GUID@@PAPAX@Z @ 0x698B3307 (-TryFileDataObject@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@ABU_.c)
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C57E2 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDec.c)
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z @ 0x69912D2B (-GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z @ 0x69977611 (-_GetItemFromPidl@CDefView@@AAEJPBU_ITEMID_CHILD@@PAPAUIItem@@@Z.c)
 *     _SHCreateShellItem@16 @ 0x69977820 (_SHCreateShellItem@16.c)
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x699833A1 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 *     ?ShouldShow@CCopyMoveToMenu@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69A0CB70 (-ShouldShow@CCopyMoveToMenu@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0CFEA (-_BFSFHandleSelChanged@@YGXPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@H@Z @ 0x69A0D4B4 (-_DoesMatchFilter@CBrowseForFolder@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHI.c)
 *     ?_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z @ 0x69A0D6CB (-_BFSFHandleItemExpanding@@YGHPAUBFSF@@PAUtagNMTREEVIEWW@@@Z.c)
 *     ?OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z @ 0x69A55E40 (-OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944 (-_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ.c)
 *     ?_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A6205D (-_IsFilePlaceholder@@YG_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIPropertyStore@@@Z @ 0x69A85DCB (-_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIProperty.c)
 *     ?FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A98730 (-FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x69AB06AA (-Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z @ 0x69AC69EA (-CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z @ 0x69AC73A8 (-GetFileContents@CFSIDLData@@AAEJJPAUtagSTGMEDIUM@@@Z.c)
 *     _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0 (_SHCreateRelatedItemWithParent@16.c)
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAUISharedBitmap@@@Z @ 0x69B0BD1D (-_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAU.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z @ 0x69B4C28B (-_RelocateItem@CPublishedItemsFolder@@AAEJPAUIUnknown@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580 (-GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B69330 (-GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScop.c)
 *     ?ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUtagPROPVARIANT@@@Z @ 0x69B96B66 (-ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertySto.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8B18 (-IsPartialPlaceholder@CFolderInfoTip@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69C23100 (-ShouldShow@CDrivesViewCallback@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40AD5 (-ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRela.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C41197 (-_GetTransferMediumItem@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@P.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 *     ?_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C45D71 (-_UseItem@CFolderThumbnail@@AAE_NPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     _CFolderExtractImage_Create@16 @ 0x69C45F73 (_CFolderExtractImage_Create@16.c)
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z @ 0x69C477E0 (-GetScope@CHomeGroupUserGroupedAutoList@@UAGJW4GET_SCOPE_TYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?OrderItem_GetProperty@@YGJABUORDERINFO@@ABUORDERITEM@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C484FE (-OrderItem_GetProperty@@YGJABUORDERINFO@@ABUORDERITEM@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@@Z @ 0x69C492BF (-_EnumDelegate@CHomeGroupUserGroupedFolder@@AAEJPAUHWND__@@KPBU_ITEMID_CHILD@@PAPAUIEnumIDList@@.c)
 *     ?_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69C54408 (-_GetShellItem@CRecycleBinBase@@IAEJPBGPAPAUIShellItem@@@Z.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69C62630 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIS.c)
 *     ?FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C6C8D0 (-FoundItem@CSendToMenu@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F (-_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?FoundItem@CLibraryPropHandler@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C9F550 (-FoundItem@CLibraryPropHandler@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69CA39B3 (-_HandleContextMenu@CLocationFolderUI@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     _SHBeginLabelEdit@20 @ 0x69CB7B29 (_SHBeginLabelEdit@20.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CF94E0 (-FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHCreateItemWithParent(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppvItem)
{
  HRESULT v5; // edi
  void *v7; // [esp+18h] [ebp-8h] BYREF

  *ppvItem = 0;
  v5 = CShellItem_CreateInstance(0, &_GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, IShellFolder *, LPCITEMIDLIST))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           pidlParent,
           psfParent,
           pidl);
    if ( v5 >= 0 )
      v5 = (**(int (__thiscall ***)(_DWORD, void *, const IID *const, void **))v7)(**(_DWORD **)v7, v7, riid, ppvItem);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
