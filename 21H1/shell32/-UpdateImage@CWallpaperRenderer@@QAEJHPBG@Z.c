/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QAEJHPBG@Z @ 0x69C8CDA4
 * Callers:
 *     ?_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z @ 0x69C8A108 (-_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z @ 0x69C8CC21 (-SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z @ 0x69C8D1BB (-_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ @ 0x69C8F8C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ.c)
 */

int __thiscall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this, int i, const unsigned __int16 *i_4)
{
  int v4; // edi
  HDPA *v5; // eax
  struct CMemoryCachedImage *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-Ch]

  v4 = -2147467259;
  v5 = (HDPA *)*((_DWORD *)this + 2);
  *((_BYTE *)this + 32) = 0;
  if ( v5 )
  {
    LODWORD(v8) = i;
    Ptr = (struct CMemoryCachedImage *)g_pfn_DPA_GetPtr(*v5, v8);
    v4 = CWallpaperRenderer::_ApplyStaticImage(this, Ptr, i_4);
    if ( v4 >= 0 )
    {
      CWallpaperRenderer::SetLastUpdatedIndex(this, i);
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
    }
  }
  return v4;
}
