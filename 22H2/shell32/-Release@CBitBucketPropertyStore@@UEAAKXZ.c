/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x180342AC0
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x180156940 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803450C4 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x180340610 (--_GCBitBucketPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this, __int64 a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CBitBucketPropertyStore::`scalar deleting destructor'(this, a2);
  return v2;
}
