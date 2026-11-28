/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UAGKXZ @ 0x69AF3F40
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W3AGKXZ @ 0x699AC7B0 (-Release@CBitBucketPropertyStore@@W3AGKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SGJPAVCBitBucket@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AF5CF2 (-s_CreateInstance@CBitBucketPropertyStore@@SGJPAVCBitBucket@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCBitBucketPropertyStore@@AAEPAXI@Z @ 0x69AF2089 (--_GCBitBucketPropertyStore@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBitBucketPropertyStore::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
