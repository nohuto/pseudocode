/*
 * XREFs of ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IAEXXZ @ 0x69906D2B
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CDesktopBrowser::_HandleSlideshowEnableDisable(HWND *this@<ecx>, int a2@<ebx>)
{
  char v3; // bl
  int v4; // eax
  LPARAM v5; // [esp-4h] [ebp-214h]
  unsigned int v6; // [esp+4h] [ebp-20Ch]
  __int16 v7; // [esp+4h] [ebp-20Ch]

  if ( CWallpaperRenderer::s_GetWallpaperHelper((unsigned __int16 *)HIDWORD(v5), v6) >= 0 )
  {
    LODWORD(v5) = a2;
    v3 = 1;
    if ( v7 )
    {
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
        return;
      CTranscodedImage::s_GetTranscodedImagePath();
      if ( !CMemoryCachedImage::IsSameFile((const unsigned __int16 *)v5, (const unsigned __int16 *)HIDWORD(v5)) )
        return;
      v4 = 1;
    }
    else
    {
      v4 = 0;
    }
    if ( this[121] )
      v3 = 0;
    else
      this[121] = (HWND)1;
    if ( !PostMessageW(this[18], 0x52Du, (unsigned int)v4, v5) )
    {
      if ( v3 )
        this[121] = (HWND)((char *)this[121] - 1);
    }
  }
}
