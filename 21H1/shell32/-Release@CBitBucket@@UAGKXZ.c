/*
 * XREFs of ?Release@CBitBucket@@UAGKXZ @ 0x698FA380
 * Callers:
 *     ?CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698FA2F4 (-CreateInstance@CBitBucket@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CBitBucket@@W3AGKXZ @ 0x699AC700 (-Release@CBitBucket@@W3AGKXZ.c)
 *     ?Release@CBitBucket@@W7AGKXZ @ 0x699AC710 (-Release@CBitBucket@@W7AGKXZ.c)
 *     ?Release@CBitBucket@@WBA@AGKXZ @ 0x699AC720 (-Release@CBitBucket@@WBA@AGKXZ.c)
 *     ?Release@CBitBucket@@WBE@AGKXZ @ 0x699AC730 (-Release@CBitBucket@@WBE@AGKXZ.c)
 *     ?Release@CBitBucket@@WBI@AGKXZ @ 0x699AC740 (-Release@CBitBucket@@WBI@AGKXZ.c)
 *     ?Release@CBitBucket@@WBM@AGKXZ @ 0x699AC750 (-Release@CBitBucket@@WBM@AGKXZ.c)
 *     ?Release@CBitBucket@@WCA@AGKXZ @ 0x699AC760 (-Release@CBitBucket@@WCA@AGKXZ.c)
 *     ?Release@CBitBucket@@WCE@AGKXZ @ 0x699AC770 (-Release@CBitBucket@@WCE@AGKXZ.c)
 *     ?Release@CBitBucket@@WM@AGKXZ @ 0x699AC780 (-Release@CBitBucket@@WM@AGKXZ.c)
 *     ??1CBitBucketData@@EAE@XZ @ 0x69AF1E37 (--1CBitBucketData@@EAE@XZ.c)
 *     ??1CBitBucketEnum@@AAE@XZ @ 0x69AF1EE8 (--1CBitBucketEnum@@AAE@XZ.c)
 *     ??1CBitBucketViewCB@@EAE@XZ @ 0x69AF1F69 (--1CBitBucketViewCB@@EAE@XZ.c)
 *     ??_ECBitBucketDropTarget@@EAEPAXI@Z @ 0x69AF2047 (--_ECBitBucketDropTarget@@EAEPAXI@Z.c)
 *     ??_GCBitBucketPropertyStore@@AAEPAXI@Z @ 0x69AF2089 (--_GCBitBucketPropertyStore@@AAEPAXI@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850 (-_DispatchThreadProc@CBitBucket@@CGKPAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B (-_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AAE@XZ @ 0x698FA45F (--1CBitBucket@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CBitBucket::Release(CBitBucket *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CBitBucket::~CBitBucket(this);
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v1;
}
