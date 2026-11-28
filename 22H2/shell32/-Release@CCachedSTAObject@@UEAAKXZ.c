/*
 * XREFs of ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800B2AD0
 * Callers:
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180066F20 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800B2A28 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCachedSTAObject::Release(CCachedSTAObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return v1;
}
