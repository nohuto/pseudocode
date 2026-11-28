/*
 * XREFs of ?GetPerfectImageListPx@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC8928
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0B581 (-NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetPerfectImageListPx(
        CThumbnailLookupTable *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // edi

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 8))(
         ***((_DWORD ***)this + 8),
         *((_DWORD *)this + 8),
         &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         a4);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return v5;
}
