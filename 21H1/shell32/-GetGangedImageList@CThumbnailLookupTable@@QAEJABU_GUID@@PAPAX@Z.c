/*
 * XREFs of ?GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z @ 0x69AC87E7
 * Callers:
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z @ 0x69B0B290 (-GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74 (-_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetGangedImageList(
        CThumbnailLookupTable *this,
        const struct _GUID *a2,
        void **a3)
{
  int v4; // edi

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 7))(
         ***((_DWORD ***)this + 7),
         *((_DWORD *)this + 7),
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return v4;
}
