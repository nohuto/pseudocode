/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800C4B00
 * Callers:
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001141C (-Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x180011624 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800116DC (-Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180011A00 (-Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180025060 (-Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18002BD4C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18002C000 (-Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x1800D902C (-Load@CProperTreeModuleInner@@QEAAJXZ.c)
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D92A0 (-Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F5E94 (-Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1801021C0 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180106A54 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1801079F8 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18010AF84 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x18034A2D0 (-Load@CControlPanelNavModuleInner@@QEAAJXZ.c)
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18034A540 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18042C2D0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18042DC40 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180430290 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180435280 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ @ 0x180436C90 (-_EnsureLayout@CInfoPaneInner@@AEAAJXZ.c)
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x180438020 (-Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18052FC50 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18059D5A8 (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800C4B50 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 */

__int64 __fastcall DUI_CreateParserFromResource(
        HINSTANCE a1,
        __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        HWND a5,
        struct DirectUI::DUIXmlParser **a6)
{
  *a6 = 0LL;
  if ( (a3 & 1) != 0 )
    return DUI_CreateParserWithCallbackFromResource(
             a1,
             a2,
             (enum DEVICE_SCALE_FACTOR)DUI_ShellStyleSheet_GetSheetCB,
             a5,
             a6,
             (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
             0LL);
  else
    return _DUI_CreateParserFromResourceNoCallback(a1, a2, a3, a5, a6);
}
