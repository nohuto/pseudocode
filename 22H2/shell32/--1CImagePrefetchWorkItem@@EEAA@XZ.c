/*
 * XREFs of ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x18030B3D8
 * Callers:
 *     ??_GCImagePrefetchWorkItem@@EEAAPEAXI@Z @ 0x18030B5C0 (--_GCImagePrefetchWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x18030CE20 (-Release@CItemThumbnail@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImagePrefetchWorkItem::~CImagePrefetchWorkItem(CImagePrefetchWorkItem *this)
{
  struct _DSA *v2; // rcx
  CItemThumbnail *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CImagePrefetchWorkItem::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 8));
  v2 = (struct _DSA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, ITEM_IMAGE_RESULT::DestroyCB, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = (CItemThumbnail *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v3 )
    CItemThumbnail::Release(v3);
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 11);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
