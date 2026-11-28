/*
 * XREFs of ??1CAutoPlayParams@@MEAA@XZ @ 0x1802BD9B0
 * Callers:
 *     ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x1802BDC40 (--_GCAutoPlayParams@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180072A8C (-Release@CMountPoint@@QEAAKXZ.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

void __fastcall CAutoPlayParams::~CAutoPlayParams(CAutoPlayParams *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CAutoPlayParams::`vftable';
  CMountPoint::Release(*((CMountPoint **)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 4));
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 12) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 7);
}
