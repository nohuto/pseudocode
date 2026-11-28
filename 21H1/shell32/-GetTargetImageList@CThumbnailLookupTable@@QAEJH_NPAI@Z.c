/*
 * XREFs of ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9 (-SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z @ 0x69AC90B6 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z.c)
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74 (-_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SGJHKPAUIGangImageList@@H_NPAI@Z @ 0x69AC94E0 (-s_GetTargetImageList@CThumbnailLookupTable@@SGJHKPAUIGangImageList@@H_NPAI@Z.c)
 */

int __thiscall CThumbnailLookupTable::GetTargetImageList(
        CThumbnailLookupTable *this,
        int a2,
        bool a3,
        unsigned int *a4)
{
  struct IGangImageList *v5; // ecx
  int TargetImageList; // edi
  bool v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  TargetImageList = CThumbnailLookupTable::s_GetTargetImageList(
                      *((void **)this + 7),
                      *((_DWORD *)this + 9),
                      v5,
                      (int)a4,
                      v8,
                      v9);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return TargetImageList;
}
