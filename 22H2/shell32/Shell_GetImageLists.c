/*
 * XREFs of Shell_GetImageLists @ 0x1800D2020
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180109BF0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801F7054 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x180241EE0 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     DrawMenuItem @ 0x180253A50 (DrawMenuItem.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802A9F04 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802D3D80 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1803692C0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180451EAC (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18049C210 (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804A0A38 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804C9278 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x180062940 (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x1800D72A0 (FileIconInit.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  __int64 v4; // rdx
  HIMAGELIST v5; // rcx
  HIMAGELIST *v6; // rax
  BOOL result; // eax

  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  if ( (unsigned int)_IsSHILInited() || (FileIconInit(1LL), result = _IsSHILInited()) )
  {
    if ( phiml )
    {
      v6 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v5, v4);
      v5 = *v6;
      *phiml = *v6;
    }
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v5, v4) + 8);
    return 1;
  }
  return result;
}
