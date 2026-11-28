/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x1800A2E6C
 * Callers:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x1800118B0 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x180011C18 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x1800246E8 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18002A518 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18002A614 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x1800A2C30 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x1800A2DB8 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800A2E18 (--0CFrameModule@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D36CC (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x1800D3B4C (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x1800D9230 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x1800D9504 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x1800DA6DC (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1800DBF84 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1800FE140 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800FE698 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800FEA28 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1801E4904 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x180442EE8 (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1804438E0 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x180444EF0 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1805800DC (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  return this;
}
