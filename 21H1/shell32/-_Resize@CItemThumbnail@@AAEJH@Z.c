/*
 * XREFs of ?_Resize@CItemThumbnail@@AAEJH@Z @ 0x69B0C279
 * Callers:
 *     ?GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z @ 0x69B0B290 (-GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0B581 (-NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x69B0B75F (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C (-_ResetTLT@CItemThumbnail@@AAEJIH@Z.c)
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 */

int __thiscall CItemThumbnail::_Resize(CThumbnailLookupTable **this, const struct _GUID *a2)
{
  int result; // eax

  result = CThumbnailLookupTable::Resize(this[2], a2, (int)this);
  if ( !result )
    return CItemThumbnail::_ResetTLT((CItemThumbnail *)this, 1u, 1);
  return result;
}
