/*
 * XREFs of ??1?$CCoTaskMemPtr@U_CLASSIC_WINDOWS@@@@QAE@XZ @ 0x101D83A4
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     ?Initialize@GameDVR_OutputDebug@@SGJXZ @ 0x100F90A8 (-Initialize@GameDVR_OutputDebug@@SGJXZ.c)
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z @ 0x10107404 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z.c)
 *     ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0 (-GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x103030E0 (-BindToObject@CAppInstanceFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x10303E60 (-GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x10304070 (-GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x10304820 (-GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?EqualsViewIDList@CAppInstanceView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1030A7D0 (-EqualsViewIDList@CAppInstanceView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030B0D0 (-GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094 (-_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z.c)
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x1031F167 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z.c)
 *     ?_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z @ 0x10326DB5 (-_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z.c)
 *     ?_GetResults@CPickerController@@AAEJPAUIObjectArray@@PAUPICKER_RESULTS@@@Z @ 0x103279A1 (-_GetResults@CPickerController@@AAEJPAUIObjectArray@@PAUPICKER_RESULTS@@@Z.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1033A6BC (-_SetSaveFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUIPickerFileType@Pickers@Storage@Wi.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61 (-GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z @ 0x1033C148 (-PersistLastLocation@CPickerStatePersistence@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCoTaskMemPtr<_CLASSIC_WINDOWS>::~CCoTaskMemPtr<_CLASSIC_WINDOWS>(void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  CoTaskMemFree(v1);
}
