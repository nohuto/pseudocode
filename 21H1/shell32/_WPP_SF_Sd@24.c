/*
 * XREFs of _WPP_SF_Sd@24 @ 0x69A3568F
 * Callers:
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ.c)
 *     ?CDBurn_GetCDInfo@@YGJPBGPAK1@Z @ 0x69A287E6 (-CDBurn_GetCDInfo@@YGJPBGPAK1@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6 (-CDBurn_SetMasteredBurn@@YGXHPBG@Z.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z @ 0x69A32CF9 (-_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z.c)
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@@PAPAUIObjectCollection@@@Z @ 0x69B8EA70 (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AAEJABU_GUID@@_NPAPAUIUsersFilesDescription@.c)
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 *     ?_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z @ 0x69B9017A (-_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z.c)
 *     ?_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B90390 (-_RegPublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z.c)
 *     ?_NextBin@CRecycleBinEnumMgr@@AAEJXZ @ 0x69B9918D (-_NextBin@CRecycleBinEnumMgr@@AAEJXZ.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z @ 0x69C0EDD6 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z.c)
 *     ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F (-Initialize@CSharePointView@@QAEJPBG@Z.c)
 *     ?PublishUsersFoldersToSelf@@YGX_N@Z @ 0x69CECD27 (-PublishUsersFoldersToSelf@@YGX_N@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_Sd(int a1, int a2, int a3, int a4, const unsigned __int16 *a5, char a6)
{
  const wchar_t *v6; // esi

  v6 = a5;
  if ( a5 )
    wcslen(a5);
  else
    v6 = L"NULL";
  return _EtwTraceMessage(a3, a4, 43, a2, a1, v6);
}
