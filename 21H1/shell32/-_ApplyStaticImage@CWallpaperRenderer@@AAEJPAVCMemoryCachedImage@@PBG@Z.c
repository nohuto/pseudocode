/*
 * XREFs of ?_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z @ 0x69C8D1BB
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z @ 0x69C8CDA4 (-UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 */

int __thiscall CWallpaperRenderer::_ApplyStaticImage(
        CAutoColorization **this,
        struct CMemoryCachedImage *a2,
        const unsigned __int16 *a3)
{
  int v4; // esi

  v4 = (*(int (__thiscall **)(struct CMemoryCachedImage *, const unsigned __int16 *, bool, _DWORD, int))(*(_DWORD *)a2 + 4))(
         a2,
         a3,
         *a3 == 0,
         0,
         1);
  if ( v4 >= 0 )
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
  CWallpaperRenderer::Invalidate((CWallpaperRenderer *)this, 1, 0);
  return v4;
}
