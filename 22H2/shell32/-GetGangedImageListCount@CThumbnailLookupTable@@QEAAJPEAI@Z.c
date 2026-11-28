/*
 * XREFs of ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x1802BA838
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18030D12C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x18030D5F4 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18030E510 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18030E6D0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetGangedImageListCount(CThumbnailLookupTable *this, unsigned int *a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  *a2 = *((_DWORD *)this + 8);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return 0LL;
}
