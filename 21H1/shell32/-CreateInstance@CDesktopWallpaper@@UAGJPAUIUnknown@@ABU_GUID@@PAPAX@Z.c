/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C88390
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?Initialize@CDesktopWallpaper@@QAEXXZ @ 0x6995C648 (-Initialize@CDesktopWallpaper@@QAEXXZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ @ 0x6996216C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ.c)
 */

HRESULT __stdcall CDesktopWallpaper::CreateInstance(
        CDesktopWallpaper *this,
        struct IUnknown *a2,
        IID *riid,
        void **ppv)
{
  HRESULT v4; // esi
  CDesktopWallpaper *v5; // edi

  v4 = -2147221232;
  *ppv = 0;
  if ( !a2 )
  {
    v5 = (CDesktopWallpaper *)((char *)this - 8);
    v4 = QISearch((char *)this - 8, &stru_6980BBBC, riid, ppv);
    if ( v4 >= 0 )
    {
      CDesktopWallpaper::Initialize(v5);
      CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 16), (unsigned int)this, (int)v5, 0);
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)v5);
    }
  }
  return v4;
}
