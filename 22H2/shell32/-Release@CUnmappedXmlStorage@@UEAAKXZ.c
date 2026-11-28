/*
 * XREFs of ?Release@CUnmappedXmlStorage@@UEAAKXZ @ 0x1804B3660
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1804B0C10 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUnmappedXmlStorage::Release(CUnmappedXmlStorage *this)
{
  unsigned __int32 v2; // edi
  LPVOID *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CUnmappedXmlStorage::`vftable';
    v3 = (LPVOID *)*((_QWORD *)this + 2);
    if ( v3 )
      CMappedXmlElement::`vector deleting destructor'(v3, 1);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
