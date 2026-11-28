/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x1800528D8
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180004070 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180005B00 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180018B80 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800474C4 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x1800526A4 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801EADD0 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180272000 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802724B0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180272530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180275BFC (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802767F0 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802D2408 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180349620 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18037D998 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180381430 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803977DC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18047B560 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1806FF756 )
  {
    word_1806FF71E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1806FF720 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1806FF714 = RegisterClipboardFormatW(L"Net Resource");
    word_1806FF716 = RegisterClipboardFormatW(L"FileContents");
    word_1806FF718 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1806FF72A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1806FF724 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1806FF712 = RegisterClipboardFormatW(L"FileName");
    word_1806FF728 = RegisterClipboardFormatW(L"FileNameW");
    word_1806FF71C = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806FF71A = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806FF722 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1806FF726 = RegisterClipboardFormatW(L"HTML Format");
    word_1806FF72C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1806FF72E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1806FF740 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1806FF730 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1806FF732 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806FF734 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1806FF736 = RegisterClipboardFormatW(L"DragContext");
    word_1806FF738 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1806FF73A = RegisterClipboardFormatW(L"Embedded Object");
    word_1806FF73C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_1806FF742 = 65549;
    word_1806FF73E = v0;
    word_1806FF746 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1806FF748 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1806FF74A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806FF74C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1806FF750 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1806FF752 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1806FF754 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1806FF756 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
