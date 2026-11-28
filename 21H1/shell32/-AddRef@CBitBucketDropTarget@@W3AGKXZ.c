/*
 * XREFs of ?AddRef@CBitBucketDropTarget@@W3AGKXZ @ 0x699AC5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBitBucketDropTarget::AddRef(int a1)
{
  return CFolder::AddRef((CFolder *)(a1 - 4));
}
