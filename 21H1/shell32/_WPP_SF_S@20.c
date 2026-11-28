/*
 * XREFs of _WPP_SF_S@20 @ 0x69A35631
 * Callers:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z @ 0x69975550 (-GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z @ 0x69A69767 (-HandleUnrecognizedFileSystem@@YGJPAUHWND__@@PAUIUnknown@@DPAVCMountPoint@@@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z @ 0x69ACF07D (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AAEJPAVCMountPoint@@PAH@Z.c)
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z @ 0x69B8BBE5 (-IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x69B8C320 (-Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z @ 0x69B8E5F4 (-_GetItemToPublish@CWSDPublisher@@AAEJPAUIShellItem@@_NPAPAU2@@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z @ 0x69B8EF8B (-_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8F23D (-_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EA94 (-AddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?Initialize@CSharePointView@@QAEJPBG@Z @ 0x69C1CC4F (-Initialize@CSharePointView@@QAEJPBG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_S(int a1, int a2, int a3, int a4, const unsigned __int16 *a5)
{
  const wchar_t *v5; // edi

  v5 = a5;
  if ( a5 )
    wcslen(a5);
  else
    v5 = L"NULL";
  return _EtwTraceMessage(a3, a4, 43, a2, a1, v5);
}
