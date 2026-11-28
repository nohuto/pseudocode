/*
 * XREFs of _Shell_GetImageLists@8 @ 0x6996C060
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z @ 0x6995F320 (-_ExtractW@CExtractIcon@@UAEJPBGIPAPAUHICON__@@1I@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892 (-_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z @ 0x69A6A5C8 (-ScanDskW_OnInitDialog@@YGHPAUHWND__@@@Z.c)
 *     _DrawMenuItem@20 @ 0x69A78590 (_DrawMenuItem@20.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB360 (-GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z @ 0x69B4ECB0 (-GetIcon@CAutoplayDeviceHandler@@UAGJHPAPAUHICON__@@@Z.c)
 *     ?_InitLVFooter@CListViewHost@@AAEJPAUIListViewFooter@@@Z @ 0x69C051AA (-_InitLVFooter@CListViewHost@@AAEJPAUIListViewFooter@@@Z.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AAEXXZ @ 0x69C26A78 (-_InitializeListView@CLocalRecycleBinPropDlg@@AAEXXZ.c)
 *     ?SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z @ 0x69C3F489 (-SetSmallIcon@@YGHPAVCFilePropSheetPage@@PAUIAssocInfo@@H@Z.c)
 *     ?__InitImageLists@CFTAssocInfo@@IAEJXZ @ 0x69C60585 (-__InitImageLists@CFTAssocInfo@@IAEJXZ.c)
 * Callees:
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     _FileIconInit@4 @ 0x69990210 (_FileIconInit@4.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  BOOL result; // eax

  if ( phiml )
    *phiml = 0;
  if ( phimlSmall )
    *phimlSmall = 0;
  if ( _IsSHILInited() || (FileIconInit(1), result = _IsSHILInited()) )
  {
    if ( phiml )
      *phiml = *(HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil();
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil() + 4);
    return 1;
  }
  return result;
}
