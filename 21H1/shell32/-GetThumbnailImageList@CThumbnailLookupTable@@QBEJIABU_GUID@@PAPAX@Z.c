/*
 * XREFs of ?GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD2A1
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z @ 0x698A93FA (-_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QBEJIPAI@Z @ 0x69AC888A (-GetImageListSize@CThumbnailLookupTable@@QBEJIPAI@Z.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74 (-_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetThumbnailImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int AggregateChildImageList; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  void **v8; // [esp+4h] [ebp-8h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  AggregateChildImageList = GetAggregateChildImageList(
                              (struct IGangImageList *)1,
                              (unsigned int)a3,
                              (unsigned int)a4,
                              v7,
                              v8);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return AggregateChildImageList;
}
