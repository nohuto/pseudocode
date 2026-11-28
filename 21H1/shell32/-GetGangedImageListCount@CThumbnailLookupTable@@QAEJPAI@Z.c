/*
 * XREFs of ?GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z @ 0x698CD6FD
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C (-_ResetTLT@CItemThumbnail@@AAEJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x69B0B75F (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetGangedImageListCount(CThumbnailLookupTable *this, unsigned int *a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  *a2 = *((_DWORD *)this + 6);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return 0;
}
