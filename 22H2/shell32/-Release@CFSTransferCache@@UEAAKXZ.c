/*
 * XREFs of ?Release@CFSTransferCache@@UEAAKXZ @ 0x180465E60
 * Callers:
 *     ?s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18046C798 (-s_CreateInstance@CFSTransferCache@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180461760 (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransferCache::Release(CFSTransferCache *this)
{
  bool v2; // zf
  unsigned int v3; // edi

  v2 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    *(_QWORD *)this = &CFSTransferCache::`vftable';
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 56));
    CFSTransferCache::SAclCache::~SAclCache((CFSTransferCache *)((char *)this + 16));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v3;
}
