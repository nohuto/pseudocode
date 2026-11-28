/*
 * XREFs of ?Release@CDynamicStorage@@UEAAKXZ @ 0x1803CBE40
 * Callers:
 *     ?Release@CDynamicStorage@@W7EAAKXZ @ 0x180158020 (-Release@CDynamicStorage@@W7EAAKXZ.c)
 *     ?Release@CDynamicStorage@@WBA@EAAKXZ @ 0x180158030 (-Release@CDynamicStorage@@WBA@EAAKXZ.c)
 *     ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1803CBE90 (-Release@CDynamicStorageEnum@@UEAAKXZ.c)
 *     CDynamicStorage_CreateInstance @ 0x1803CC5D0 (CDynamicStorage_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x1803CB1EC (--1CDynamicStorage@@AEAA@XZ.c)
 */

__int64 __fastcall CDynamicStorage::Release(CDynamicStorage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CDynamicStorage::~CDynamicStorage(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
