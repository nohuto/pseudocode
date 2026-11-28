/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x101C077D
 * Callers:
 *     sub_101787D8 @ 0x101787D8 (sub_101787D8.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x10309120 (-CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallb.c)
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 *     ?GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030B0D0 (-GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z @ 0x1030B910 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem@34@@Z @ 0x10319A71 (-_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem.c)
 *     ??0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z @ 0x1031B9A1 (--0CTargetFileRequest@@QAE@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487 (-GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z @ 0x10327764 (-_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z.c)
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 *     ?_AddFileTypeToArray@@YGJPBGPAV?$CDPACoTaskMem@G@@@Z @ 0x10339E26 (-_AddFileTypeToArray@@YGJPBGPAV-$CDPACoTaskMem@G@@@Z.c)
 *     ??0CSplashScreenTimer@@QAE@XZ @ 0x103A74BB (--0CSplashScreenTimer@@QAE@XZ.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z @ 0x103A80C5 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *this)
{
  CoTaskMemFree(*this);
}
