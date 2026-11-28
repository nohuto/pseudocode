/*
 * XREFs of ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A7BF (-_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z @ 0x69C8A980 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z @ 0x69909D2A (-s_GetWallpaperHelper@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSlideshow@CModifiedState@@QAEJPAPAUIShellItemArray@@@Z @ 0x69C8893D (-GetSlideshow@CModifiedState@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 */

int __stdcall CDesktopWallpaper::GetSlideshow(CDesktopWallpaper *this, struct IShellItemArray **a2)
{
  int result; // eax
  CModifiedState *v3; // ecx
  const WCHAR *TranscodedImagePath; // eax
  WCHAR v5[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = -2147467261;
  if ( a2 )
  {
    v3 = (CModifiedState *)*((_DWORD *)this + 194);
    if ( v3 && (*(_BYTE *)v3 & 8) != 0 )
    {
      return CModifiedState::GetSlideshow(v3, a2);
    }
    else if ( (CWallpaperRenderer::s_GetWallpaperHelper(v5) & 0x80000000) != 0
           || v5[0]
           && (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(),
               !CMemoryCachedImage::IsSameFile(v5, TranscodedImagePath))
           || !CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)((char *)this - 16))
           || (result = CSlideshow::GetSlideshow(*((CSlideshow **)this + 193), a2), result < 0) )
    {
      result = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
      if ( result >= 0 )
        return 1;
    }
  }
  return result;
}
