/*
 * XREFs of ?Release@CDynamicStorageEnum@@UEAAKXZ @ 0x1803CBE90
 * Callers:
 *     ?Release@CDynamicStorageEnum@@W7EAAKXZ @ 0x180158040 (-Release@CDynamicStorageEnum@@W7EAAKXZ.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x1803CC514 (CDynamicStorageEnum_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x1803CBE40 (-Release@CDynamicStorage@@UEAAKXZ.c)
 */

__int64 __fastcall CDynamicStorageEnum::Release(CDynamicStorageEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
    *((_QWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
    CDynamicStorage::Release(*((CDynamicStorage **)this + 3));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
