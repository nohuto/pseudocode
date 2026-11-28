/*
 * XREFs of ?GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD73C
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z @ 0x698A93FA (-_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z @ 0x698CD1CB (-_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z @ 0x698CD237 (-_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z @ 0x698CD382 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z @ 0x69AC90B6 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetAggregatedImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, const struct _GUID *, void **); // ecx
  int v6; // edi

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _GUID *, void **))(**((_DWORD **)this + 7) + 16);
  v6 = v5(v5, *((_DWORD *)this + 7), a2, a3, a4);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return v6;
}
