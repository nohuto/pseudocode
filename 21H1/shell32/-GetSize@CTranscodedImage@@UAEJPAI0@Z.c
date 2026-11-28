/*
 * XREFs of ?GetSize@CTranscodedImage@@UAEJPAI0@Z @ 0x69C8C540
 * Callers:
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 * Callees:
 *     ?GetSize@CMemoryCachedImage@@UAEJPAI0@Z @ 0x69968930 (-GetSize@CMemoryCachedImage@@UAEJPAI0@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E (-_CheckForRetranscode@CTranscodedImage@@IAEJII@Z.c)
 */

HRESULT __thiscall CTranscodedImage::GetSize(CTranscodedImage *this, unsigned int *a2, CMemoryCachedImage *a3)
{
  HRESULT result; // eax

  *a2 = 0;
  *(_DWORD *)a3 = 0;
  result = CTranscodedImage::_CheckForRetranscode(this, 0, 0);
  if ( result >= 0 )
    return CMemoryCachedImage::GetSize(this, a2, a3);
  return result;
}
