/*
 * XREFs of ?Release@CQueueItem@@UAGKXZ @ 0x69AC8C40
 * Callers:
 *     ?DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z @ 0x698CD340 (-DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z @ 0x698CD647 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z.c)
 *     ?Release@CQueueItem@@W3AGKXZ @ 0x699B22B0 (-Release@CQueueItem@@W3AGKXZ.c)
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CQueueItem::Release(CQueueItem *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    (*(void (__thiscall **)(CQueueItem *, int))(*(_DWORD *)this + 28))(this, 1);
  return v1;
}
