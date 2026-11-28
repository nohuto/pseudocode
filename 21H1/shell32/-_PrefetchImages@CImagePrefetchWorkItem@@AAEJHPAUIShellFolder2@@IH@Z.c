/*
 * XREFs of ?_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z @ 0x69B0C0F4
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960 (-DoWork@CImagePrefetchWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0BFEB (-_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0C17D (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 */

int __thiscall CImagePrefetchWorkItem::_PrefetchImages(
        CImagePrefetchWorkItem *this,
        int a2,
        struct IShellFolder2 *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // esi
  int v7; // ebx
  struct _DSA *v8; // eax
  int v9; // ecx
  struct ITEM_IMAGE_RESULT *ItemPtr; // eax
  struct ITEM_IMAGE_RESULT *v12; // [esp+Ch] [ebp-4h]

  v5 = 0;
  v7 = 0;
  do
  {
    v8 = (struct _DSA *)*((_DWORD *)this + 11);
    if ( v8 )
      v9 = *(_DWORD *)v8;
    else
      v9 = 0;
    if ( v7 >= v9 )
      break;
    ItemPtr = (struct ITEM_IMAGE_RESULT *)g_pfn_DSA_GetItemPtr(v8, v7);
    v12 = ItemPtr;
    if ( (*((_BYTE *)this + 52) & 1) != 0 )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = CImagePrefetchWorkItem::_PrefetchThumbnail(this, a2, a5, ItemPtr, a3, a4);
      ItemPtr = v12;
    }
    if ( v5 < 0 && (*((_BYTE *)this + 52) & 8) == 0 )
      v5 = CImagePrefetchWorkItem::_PrefetchIcon(this, ItemPtr, a3, a4);
    if ( !CFrameWorkItem::_ShouldContinue(this) )
      v5 = -2147467260;
    ++v7;
  }
  while ( v5 >= 0 );
  return v5;
}
