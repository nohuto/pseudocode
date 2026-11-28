/*
 * XREFs of ?GetIconImageList@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC883A
 * Callers:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74 (-_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetIconImageList(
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
                              a2,
                              *((_DWORD *)this + 7),
                              0,
                              (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              a4,
                              v7,
                              v8);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return AggregateChildImageList;
}
