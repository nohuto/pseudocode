/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x69B0B75F
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0B581 (-NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z @ 0x698CD6FD (-GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QBEJIPAI@Z @ 0x69AC888A (-GetImageListSize@CThumbnailLookupTable@@QBEJIPAI@Z.c)
 *     ?_Resize@CItemThumbnail@@AAEJH@Z @ 0x69B0C279 (-_Resize@CItemThumbnail@@AAEJH@Z.c)
 */

int __thiscall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        signed int a2,
        signed int a3,
        signed int a4,
        HDSA *a5)
{
  int result; // eax
  unsigned int v7; // edi
  signed int v8; // esi
  signed int i; // eax
  HDSA *v10; // eax
  int v11; // ebx
  int v12; // edi
  _DWORD *ItemPtr; // eax
  unsigned int v15; // [esp+10h] [ebp-8h] BYREF
  unsigned int v16; // [esp+14h] [ebp-4h] BYREF

  result = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v16);
  if ( result >= 0 )
  {
    v7 = v16;
    result = CThumbnailLookupTable::GetImageListSize(this[2], v16 - 1, &v15);
    v16 = result;
    if ( result >= 0 )
    {
      v8 = a3;
      if ( a3 <= a4 )
        v8 = a4;
      if ( v7 == 1 )
      {
        if ( v15 == a4 && !a3 )
          return v16;
      }
      else
      {
        if ( v8 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56) )
          return v16;
        if ( v8 <= (int)v15 )
          return v16;
        for ( i = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56); i < a2; i *= 2 )
          ;
        if ( v8 <= i )
          return v16;
      }
      v10 = a5;
      if ( *a5 )
        v11 = *(_DWORD *)*a5;
      else
        v11 = 0;
      v12 = 0;
      if ( v11 <= 0 )
        return v16;
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*v10, v12);
        if ( ItemPtr[7] || ItemPtr[8] )
          break;
        v10 = a5;
        if ( ++v12 >= v11 )
          return v16;
      }
      return CItemThumbnail::_Resize((CItemThumbnail *)this, v8);
    }
  }
  return result;
}
