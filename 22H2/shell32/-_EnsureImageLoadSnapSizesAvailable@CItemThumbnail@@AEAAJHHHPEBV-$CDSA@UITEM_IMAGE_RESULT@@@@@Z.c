/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x18030D5F4
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18030CC5C (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x1802BA838 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x1802BA8F4 (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x1802BA9C0 (-GetNextSnapUpSize@@YAHH@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18030E608 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        int a3,
        int a4,
        HDSA *a5)
{
  int GangedImageListCount; // ebp
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  HDSA *v15; // r14
  int v16; // esi
  int v17; // edi
  _QWORD *ItemPtr; // rax
  unsigned int v20; // [rsp+50h] [rbp+8h] BYREF

  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v20);
  if ( GangedImageListCount >= 0 )
  {
    v10 = v20;
    GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v20 - 1, &v20);
    if ( GangedImageListCount >= 0 )
    {
      v13 = a3;
      if ( a3 <= a4 )
        v13 = a4;
      if ( v10 == 1 )
      {
        if ( v20 == a4 && !a3 )
          return (unsigned int)GangedImageListCount;
      }
      else if ( v13 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 80)
             || v13 <= (int)v20
             || v13 <= (int)GetNextSnapUpSize(a2, v14) )
      {
        return (unsigned int)GangedImageListCount;
      }
      v15 = a5;
      if ( *a5 )
        v16 = *(_DWORD *)*a5;
      else
        v16 = 0;
      v17 = 0;
      if ( v16 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*v15, v17);
          if ( ItemPtr[6] || ItemPtr[7] )
            break;
          if ( ++v17 >= v16 )
            return (unsigned int)GangedImageListCount;
        }
        return (unsigned int)CItemThumbnail::_Resize((CItemThumbnail *)this, v13);
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
