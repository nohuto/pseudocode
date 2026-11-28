/*
 * XREFs of __EH_prolog3_GS_align @ 0x699A828D
 * Callers:
 *     ?OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z @ 0x698CA9C5 (-OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PA_N@Z @ 0x6994C06A (-UpdateIconGridSize@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@.c)
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F (-UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@Desktop.c)
 *     ?GetAppInfoForAssociation@@YGJPBGW4ASSOCSTR@@PAPAG@Z @ 0x69992C6C (-GetAppInfoForAssociation@@YGJPBGW4ASSOCSTR@@PAPAG@Z.c)
 *     _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9 (_lambda_fde8ffc6b50233d5368417d864b80e74_--operator().c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69A6E21D (-GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z @ 0x69A7B305 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBITMAP__@@@Z @ 0x69AA5C07 (-ConvertIWICBitmapSourceTo32bppHBITMAP@@YGJPAUIWICBitmapSource@@PAUIWICImagingFactory@@PAPAUHBIT.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624 (-_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x69C2C650 (-AddFrameToWICBitmap@@YGJPAUIWICImagingFactory@@PAUIWICBitmapEncoder@@PAUIWICBitmapSource@@U_GUI.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@U3@W4EncodingOptions@@PAPAUIStream@@@Z @ 0x69C2CA91 (-GetStreamOfWICBitmapSourceWithOptions@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AAEXPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PBGKU_FILETIME@@@Z @ 0x69C44C3D (-_AddExtractToDSA@CFolderThumbnail@@AAEXPAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VC.c)
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 *     ?_GetAccName@CAccessible@@AAEJPAPAG@Z @ 0x69CDCEDF (-_GetAccName@CAccessible@@AAEJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__usercall _EH_prolog3_GS_align@<eax>(int a1@<eax>, int a2@<ebp>, int a3, int a4, int a5)
{
  void *v7; // esp
  int v9; // [esp-8h] [ebp-10h] BYREF
  _DWORD v10[3]; // [esp-4h] [ebp-Ch] BYREF

  v10[1] = a1;
  v10[2] = -1;
  v7 = alloca(a3);
  *(_DWORD *)(((unsigned int)&v9 & -a4) - 4) = (unsigned int)&a2 ^ __security_cookie;
  v10[0] = a5;
  return v10;
}
