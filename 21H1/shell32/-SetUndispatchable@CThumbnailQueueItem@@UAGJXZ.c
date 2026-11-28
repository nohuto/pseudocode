/*
 * XREFs of ?SetUndispatchable@CThumbnailQueueItem@@UAGJXZ @ 0x69C1C15D
 * Callers:
 *     ?DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z @ 0x698CD340 (-DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z @ 0x698CD647 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UAGJXZ @ 0x69C1C15D (-SetUndispatchable@CThumbnailQueueItem@@UAGJXZ.c)
 * Callees:
 *     ?SetUndispatchable@CThumbnailQueueItem@@UAGJXZ @ 0x69C1C15D (-SetUndispatchable@CThumbnailQueueItem@@UAGJXZ.c)
 */

int __stdcall CThumbnailQueueItem::SetUndispatchable(CThumbnailQueueItem *this)
{
  int v1; // ecx

  v1 = 0;
  *((_BYTE *)this + 8) = 0;
  if ( *((_DWORD *)this + 19) )
    return CThumbnailQueueItem::SetUndispatchable(*((CThumbnailQueueItem **)this + 19));
  return v1;
}
