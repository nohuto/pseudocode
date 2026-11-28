/*
 * XREFs of ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F4950
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180098064 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18009A648 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18011313C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::CreateInstance(
        CDesktopWallpaper *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  CDesktopWallpaper *v6; // rdi

  *a4 = 0LL;
  v5 = -2147221232;
  if ( !a2 )
  {
    v6 = (CDesktopWallpaper *)((char *)this - 16);
    v5 = QISearch((char *)this - 16, &stru_1805C0E20, a3, a4);
    if ( v5 >= 0 )
    {
      CDesktopWallpaper::Initialize(v6);
      CWallpaperRenderer::InitializeImages((CDesktopWallpaper *)((char *)this + 32), 0);
      CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)v6);
    }
  }
  return (unsigned int)v5;
}
