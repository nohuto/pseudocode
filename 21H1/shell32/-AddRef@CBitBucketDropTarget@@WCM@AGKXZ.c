/*
 * XREFs of ?AddRef@CBitBucketDropTarget@@WCM@AGKXZ @ 0x699AC600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBitBucketDropTarget::AddRef(int a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 44));
}
