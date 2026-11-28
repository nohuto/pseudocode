/*
 * XREFs of ?Release@CBitBucketEnum@@UEAAKXZ @ 0x180342A70
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803413B0 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x180340468 (--1CBitBucketEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketEnum::Release(CBitBucketEnum *this, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    CBitBucketEnum::~CBitBucketEnum(this, a2);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v3;
}
