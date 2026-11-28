/*
 * XREFs of ?SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z @ 0x698CD817
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z @ 0x698CD237 (-_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z @ 0x698CD382 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CThumbnailLookupTable::SetSystemIcon(
        CThumbnailLookupTable *this,
        struct IAggregateImageList *i,
        bool a3,
        struct IAggregateImageList *a4)
{
  int v5; // edi
  _DWORD *ItemPtr; // eax
  _DWORD *v7; // edx
  int v8; // eax
  unsigned int v9; // esi
  struct IAggregateImageList *v11; // [esp+10h] [ebp-4h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v5 = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), (int)i);
  v7 = ItemPtr;
  if ( ItemPtr )
  {
    v8 = ItemPtr[1];
    v7[2] = a4;
    if ( a3 )
      v8 |= 4u;
    v11 = a4;
    v7[1] = v8 & 0xFFFFFEFF;
    if ( a4 == (struct IAggregateImageList *)-1 )
      v11 = i;
    v5 = 0;
    v9 = 0;
    do
    {
      if ( v9 >= *((_DWORD *)this + 6) )
        break;
      if ( CThumbnailLookupTable::IsDrawingSystemIcon(this, (unsigned int)i, v9) )
        v5 = CThumbnailLookupTable::_ReplaceAggregated(
               this,
               v9,
               i,
               (struct IAggregateImageList *)((char *)a4 + 1) == 0,
               (int)v11);
      ++v9;
    }
    while ( v5 >= 0 );
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return v5;
}
