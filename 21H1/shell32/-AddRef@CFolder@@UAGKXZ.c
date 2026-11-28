/*
 * XREFs of ?AddRef@CFolder@@UAGKXZ @ 0x69971510
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@W3AGKXZ @ 0x699AC5F0 (-AddRef@CBitBucketDropTarget@@W3AGKXZ.c)
 *     ?AddRef@CBitBucketDropTarget@@WCM@AGKXZ @ 0x699AC600 (-AddRef@CBitBucketDropTarget@@WCM@AGKXZ.c)
 *     ?AddRef@CFolder@@W7AGKXZ @ 0x699B4550 (-AddRef@CFolder@@W7AGKXZ.c)
 *     ?AddRef@CFolder@@WBA@AGKXZ @ 0x699B4560 (-AddRef@CFolder@@WBA@AGKXZ.c)
 *     ?AddRef@CFolder@@WCI@AGKXZ @ 0x699B4570 (-AddRef@CFolder@@WCI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolder::AddRef(CFolder *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 12);
}
