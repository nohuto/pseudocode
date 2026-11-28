/*
 * XREFs of ?DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z @ 0x698CD340
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z @ 0x698A93FA (-_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Release@CQueueItem@@UAGKXZ @ 0x69AC8C40 (-Release@CQueueItem@@UAGKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UAGJXZ @ 0x69C1C15D (-SetUndispatchable@CThumbnailQueueItem@@UAGJXZ.c)
 */

int __stdcall DestroyTLTItem(int *p, void *pData)
{
  CThumbnailQueueItem **v2; // esi
  int v3; // edi

  SafeRelease<ICapabilities>(p + 11);
  SafeRelease<ICapabilities>(p + 15);
  SafeRelease<ICapabilities>(p + 12);
  v2 = (CThumbnailQueueItem **)(p + 3);
  v3 = 8;
  do
  {
    if ( *v2 )
    {
      CThumbnailQueueItem::SetUndispatchable(*v2);
      CQueueItem::Release(*v2);
      *v2 = 0;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  return 1;
}
