/*
 * XREFs of ?ReleaseImageResources@CMemoryCachedImage@@QAEXXZ @ 0x69918308
 * Callers:
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QAEXXZ @ 0x699181FD (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QAEXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A (-_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

void __thiscall CMemoryCachedImage::ReleaseImageResources(CMemoryCachedImage *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v2 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v4 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  SafeRelease<IFolderFilter>((int *)this + 1);
  *((_DWORD *)this + 140) = 0;
}
