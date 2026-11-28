/*
 * XREFs of _SHCreateItemFromParsingName@16 @ 0x69913770
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x698A5C02 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ @ 0x698B77A3 (-_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ @ 0x698C5628 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698EEE60 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetBestAppIDForAppPath@@YGJPAUIApplicationResolver@@PBGPAPAG@Z @ 0x698F2B29 (-GetBestAppIDForAppPath@@YGJPAUIApplicationResolver@@PBGPAPAG@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z @ 0x69913074 (-CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D5CF (-_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UAGJKPAPAUIShellItem@@PAK@Z @ 0x69A5F2D0 (-Next@CEnumShellItemsFromHDROP@@UAGJKPAPAUIShellItem@@PAK@Z.c)
 *     ?_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A73E9D (-_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     _SHGetPropertyStoreFromParsingName@20 @ 0x69A75190 (_SHGetPropertyStoreFromParsingName@20.c)
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z @ 0x69A8BF08 (-_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z @ 0x69AA4D06 (-_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE1A5 (-_OnSetExpandedPath@CBrowseForFolder@@AAEJPBG@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE2E4 (-_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z @ 0x69ABE5AC (-_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A (-_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z.c)
 *     ?_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z @ 0x69AD4C33 (-_GetOneRecycleItem@@YGJPAUIRecycle@@PAPAUIShellItem@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z @ 0x69ADB020 (-GetCapacity@CFileSystemDriveProps@@UAEJPA_K0@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5964 (-_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z.c)
 *     ?GetBitmap@CThumbnail@@UAGJPBGKJJ@Z @ 0x69B0AF70 (-GetBitmap@CThumbnail@@UAGJPBGKJJ@Z.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z @ 0x69B33670 (-GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z @ 0x69B33D10 (-NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z.c)
 *     ?_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z @ 0x69B4328B (-_CreateScopeItemForLocation@@YGJPAUIShellItem@@PAUILocationDescription@@PAPAU1@@Z.c)
 *     ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240 (-MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IAEJPBGPAPAUIShellItem@@@Z @ 0x69BA03BD (-_GetShellItem@CTaskbandPin@@IAEJPBGPAPAUIShellItem@@@Z.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z @ 0x69BDE155 (-_GetNavTarget@COpenDefaultLocationCommand@@AAEJPAPAUIShellItem@@@Z.c)
 *     ?Load@CPropertyThumbnailHandler@@UAGJPBGK@Z @ 0x69BE2010 (-Load@CPropertyThumbnailHandler@@UAGJPBGK@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69BE2254 (-_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AAEJPBGAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C4539D (-_GetThumbnailFromPath@CFolderThumbnail@@AAEJPBGAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOw.c)
 *     ?_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F3C6 (-_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69C53BF0 (-RestoreItem@CRecycleBinBase@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 *     _GetUrlTargetForItem@8 @ 0x69C5A195 (_GetUrlTargetForItem@8.c)
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z @ 0x69C8F346 (-_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z @ 0x69C8F53E (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z @ 0x69C9D140 (-CreateLocationFromURL@COpenSearchLocationCreator@@UAGJPAUHWND__@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z @ 0x69CF9F18 (-_GetCandidateFilePosition@CFileSource@@AAEJPBGPAK@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@PA_N@Z @ 0x69CFA9D9 (-s_LoadPIDLFromPath@CFileSource@@CGJPAUICachedPrivateProfile@@PBG1_NPAPAU_ITEMIDLIST_ABSOLUTE@@P.c)
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UAGJPBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x69CFC4C0 (-OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UAGJPBGW4SYNC_PROVIDER_SYNCSTATUS_FLAG.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItemFromParseAndCreateItemBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x699136DF (-_GetItemFromParseAndCreateItemBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x699141F7 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UAGKXZ @ 0x6993C9D0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     BindCtx_RegisterObjectParam @ 0x69974CF5 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  int Instance; // edi
  void (__thiscall *v5)(_DWORD); // esi
  const struct _GUID *v7; // [esp+0h] [ebp-20h]
  void **v8; // [esp+4h] [ebp-1Ch]
  void *v9; // [esp+10h] [ebp-10h]
  LPBC ppbc; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  *ppv = 0;
  ppidl = (LPITEMIDLIST)pbc;
  Instance = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance();
  if ( Instance >= 0 )
  {
    Instance = BindCtx_RegisterObjectParam(ppidl, (int)v9, &ppbc);
    if ( Instance >= 0 )
    {
      if ( !ppidl )
        Instance = BindCtx_AddObjectParam_1(ppbc, 0);
      if ( Instance >= 0 )
      {
        Instance = SHParseDisplayName(pszPath, ppbc, &ppidl, 0, 0);
        if ( Instance >= 0 )
        {
          Instance = _GetItemFromParseAndCreateItemBindCtx(riid, (struct IBindCtx *)ppv, v7, v8);
          if ( Instance < 0 )
            Instance = SHCreateItemFromIDList(ppidl, riid, ppv);
          CoTaskMemFree(ppidl);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
    v5 = *(void (__thiscall **)(_DWORD))(*(_DWORD *)v9 + 8);
    if ( (char *)v5 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v9);
    else
      v5(*(_DWORD *)(*(_DWORD *)v9 + 8));
  }
  return Instance;
}
