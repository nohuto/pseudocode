/*
 * XREFs of _IDLData_InitializeClipboardFormats@0 @ 0x699481D8
 * Callers:
 *     ??0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z @ 0x698B306D (--0CIDLDataObj@@IAE@PBU_ITEMIDLIST_ABSOLUTE@@IPBQBU_ITEMIDLIST_RELATIVE@@PAUIDataObject@@@Z.c)
 *     ??0CDefFolderMenu@@QAE@XZ @ 0x698FF57C (--0CDefFolderMenu@@QAE@XZ.c)
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A29670 (-DragEnter@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z @ 0x69A8EE80 (-InitializeFromBitmap@CDragDropHelper@@UAGJPAUSHDRAGIMAGE@@PAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YGJPAUIDataObject@@K@Z @ 0x69A9179E (-_SetPreferredDropEffect@@YGJPAUIDataObject@@K@Z.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?GetData@CMountedVolume@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69B34CC0 (-GetData@CMountedVolume@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5F8D0 (-DragEnter@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0 (-DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall IDLData_InitializeClipboardFormats()
{
  if ( !word_69D4283E )
  {
    word_69D42806 = RegisterClipboardFormatW(L"Shell IDList Array");
    word_69D42808 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_69D427FC = RegisterClipboardFormatW(L"Net Resource");
    word_69D427FE = RegisterClipboardFormatW(L"FileContents");
    word_69D42800 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_69D42812 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_69D4280C = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_69D427FA = RegisterClipboardFormatW(L"FileName");
    word_69D42810 = RegisterClipboardFormatW(L"FileNameW");
    word_69D42804 = RegisterClipboardFormatW(L"FileNameMapW");
    word_69D42802 = RegisterClipboardFormatW(L"FileNameMapW");
    word_69D4280A = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_69D4280E = RegisterClipboardFormatW(L"HTML Format");
    word_69D42814 = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_69D42816 = RegisterClipboardFormatW(L"Performed DropEffect");
    word_69D42828 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_69D42818 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_69D4281A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_69D4281C = RegisterClipboardFormatW(L"InShellDragLoop");
    word_69D4281E = RegisterClipboardFormatW(L"DragContext");
    word_69D42820 = RegisterClipboardFormatW(L"TargetCLSID");
    word_69D42822 = RegisterClipboardFormatW(L"Embedded Object");
    word_69D42824 = RegisterClipboardFormatW(L"Object Descriptor");
    word_69D42826 = RegisterClipboardFormatW(L"NotRecyclable");
    word_69D4282C = 1;
    word_69D4282A = 13;
    word_69D4282E = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_69D42830 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_69D42832 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_69D42834 = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_69D42838 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_69D4283A = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_69D4283C = RegisterClipboardFormatW(L"FileOpFlags");
    word_69D4283E = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
