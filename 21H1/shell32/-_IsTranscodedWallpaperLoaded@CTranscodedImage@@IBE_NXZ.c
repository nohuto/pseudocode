/*
 * XREFs of ?_IsTranscodedWallpaperLoaded@CTranscodedImage@@IBE_NXZ @ 0x69C8EF50
 * Callers:
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 * Callees:
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x69914F59 (-_GetTranscodedImageData@CTranscodedImage@@IBEJPAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CTranscodedImage::_IsTranscodedWallpaperLoaded(const WCHAR *this)
{
  char v2; // bl
  const WCHAR *v3; // ecx
  BYTE v5[804]; // [esp+8h] [ebp-328h] BYREF

  v2 = 0;
  v3 = this + 10;
  if ( *v3 && CMemoryCachedImage::IsSameFile(v3, this + 294) )
    return CTranscodedImage::_GetTranscodedImageData(this, v5) >= 0;
  return v2;
}
