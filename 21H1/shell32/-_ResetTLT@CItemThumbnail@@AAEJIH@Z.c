/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C
 * Callers:
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?Reset@CItemThumbnail@@UAGJXZ @ 0x69B0B720 (-Reset@CItemThumbnail@@UAGJXZ.c)
 *     ?_Resize@CItemThumbnail@@AAEJH@Z @ 0x69B0C279 (-_Resize@CItemThumbnail@@AAEJH@Z.c)
 * Callees:
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z @ 0x698CD382 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z @ 0x698CD6FD (-GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9 (-SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CItemThumbnail::_ResetTLT(CItemThumbnail *this, unsigned int a2, int a3)
{
  CThumbnailLookupTable *v4; // ecx
  int GangedImageListCount; // esi
  int v6; // ecx
  struct _DSA *v7; // eax
  int v8; // edx
  unsigned int v10; // ebx
  struct IAggregateImageList *v11; // eax
  int v12; // esi
  bool v13; // zf
  unsigned int v14; // [esp+8h] [ebp-Ch] BYREF
  int v15; // [esp+Ch] [ebp-8h]
  struct IAggregateImageList *v16; // [esp+10h] [ebp-4h]

  v4 = (CThumbnailLookupTable *)*((_DWORD *)this + 2);
  ++*((_DWORD *)this + 6);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(v4, &v14);
  v6 = 0;
  v15 = 0;
  if ( GangedImageListCount >= 0 )
  {
    do
    {
      v7 = (struct _DSA *)*((_DWORD *)this + 14);
      if ( v7 )
        v8 = *(_DWORD *)v7;
      else
        v8 = 0;
      if ( v6 >= v8 )
        break;
      v10 = a2;
      v11 = *(struct IAggregateImageList **)g_pfn_DSA_GetItemPtr(v7, v6);
      v16 = v11;
      while ( GangedImageListCount >= 0 && v10 < v14 )
      {
        v12 = 0;
        if ( a3 )
        {
          v13 = !CThumbnailLookupTable::IsDrawingSystemIcon(
                   *((CThumbnailLookupTable **)this + 2),
                   (unsigned int)v11,
                   v10);
          v11 = v16;
          v12 = v13;
        }
        GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(*((_DWORD *)this + 2), v11, v10++, v12, 1, 0);
        v11 = v16;
      }
      v6 = ++v15;
    }
    while ( GangedImageListCount >= 0 );
    if ( GangedImageListCount >= 0 )
      *((_DWORD *)this + 9) = v14;
  }
  return GangedImageListCount;
}
