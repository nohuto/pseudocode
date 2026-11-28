/*
 * XREFs of ??0CEmptyLibraryPage@@QEAA@XZ @ 0x180443950
 * Callers:
 *     ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180443700 (--$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1804438E0 (--0CBarrierPage@@QEAA@XZ.c)
 */

CEmptyLibraryPage *__fastcall CEmptyLibraryPage::CEmptyLibraryPage(CEmptyLibraryPage *this)
{
  CBarrierPage::CBarrierPage(this);
  *(_QWORD *)this = &CEmptyLibraryPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CEmptyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &COfflineMachinePage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
