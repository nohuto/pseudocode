/*
 * XREFs of ?Release@CBitBucketEnum@@UAGKXZ @ 0x69AF3F00
 * Callers:
 *     ?EnumObjects@CBitBucket@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AF2D90 (-EnumObjects@CBitBucket@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketEnum@@AAE@XZ @ 0x69AF1EE8 (--1CBitBucketEnum@@AAE@XZ.c)
 */

signed __int32 __stdcall CBitBucketEnum::Release(CBitBucketEnum *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CBitBucketEnum::~CBitBucketEnum(this);
    operator delete(this);
  }
  return v1;
}
