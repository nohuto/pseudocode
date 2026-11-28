/*
 * XREFs of ?Release@CBitBucketDropTarget@@UAGKXZ @ 0x69AF3ED0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40 (-CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CBitBucketDropTarget@@W3AGKXZ @ 0x699AC790 (-Release@CBitBucketDropTarget@@W3AGKXZ.c)
 *     ?Release@CBitBucketDropTarget@@WCM@AGKXZ @ 0x699AC7A0 (-Release@CBitBucketDropTarget@@WCM@AGKXZ.c)
 * Callees:
 *     ??_ECBitBucketDropTarget@@EAEPAXI@Z @ 0x69AF2047 (--_ECBitBucketDropTarget@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBitBucketDropTarget::Release(CBitBucketDropTarget *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CBitBucketDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
