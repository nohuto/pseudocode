/*
 * XREFs of ??1CSearchPageText@@EEAA@XZ @ 0x180442F44
 * Callers:
 *     ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x180443000 (--_ECSearchPageText@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

void __fastcall CSearchPageText::~CSearchPageText(CSearchPageText *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CSearchPageText::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
  v2 = (struct _DPA *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 29) = 0LL;
  }
  CElementWithSite::~CElementWithSite(this);
}
