/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x180044AF0
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180044A44 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18028ED00 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi
  CIconCache *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    v4 = (CIconCache *)*((_QWORD *)this + 2);
    if ( v4 )
      CIconCache::Release(v4);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
