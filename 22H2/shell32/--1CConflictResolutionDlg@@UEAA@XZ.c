/*
 * XREFs of ??1CConflictResolutionDlg@@UEAA@XZ @ 0x18043FCF0
 * Callers:
 *     ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x18043FE40 (--_GCConflictResolutionDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

void __fastcall CConflictResolutionDlg::~CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CConflictResolutionDlg::`vftable';
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 33);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 50);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 50) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 47);
  DirectUI::HWNDElement::~HWNDElement(this);
}
