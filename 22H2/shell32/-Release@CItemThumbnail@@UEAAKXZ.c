/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ @ 0x18030CE20
 * Callers:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x18030B3D8 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18030B764 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x1802BB230 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x18030E4A8 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 */

__int64 __fastcall CItemThumbnail::Release(CItemThumbnail *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rdx
  unsigned int v4; // r8d
  CThumbnailLookupTable *v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemThumbnail::`vftable';
    CItemThumbnail::_ReleaseItems(this);
    v5 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( v5 )
      CThumbnailLookupTable::Release(v5, v3, v4);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 9);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return v2;
}
