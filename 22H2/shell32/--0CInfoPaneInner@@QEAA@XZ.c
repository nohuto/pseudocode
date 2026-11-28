/*
 * XREFs of ??0CInfoPaneInner@@QEAA@XZ @ 0x1800D3B4C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800D3A68 (--$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800A2E6C (--0CElementWithSite@@QEAA@XZ.c)
 */

CInfoPaneInner *__fastcall CInfoPaneInner::CInfoPaneInner(CInfoPaneInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CInfoPaneInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  return this;
}
