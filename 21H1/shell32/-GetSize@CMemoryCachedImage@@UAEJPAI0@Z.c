/*
 * XREFs of ?GetSize@CMemoryCachedImage@@UAEJPAI0@Z @ 0x69968930
 * Callers:
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QAE_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x6992FED7 (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QAE_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetSize@CTranscodedImage@@UAEJPAI0@Z @ 0x69C8C540 (-GetSize@CTranscodedImage@@UAEJPAI0@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E (-_CheckForRetranscode@CTranscodedImage@@IAEJII@Z.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z @ 0x6992F81A (-_CreateImageResources@CMemoryCachedImage@@IAEJPAX@Z.c)
 */

HRESULT __thiscall CMemoryCachedImage::GetSize(CMemoryCachedImage *this, unsigned int *a2, CMemoryCachedImage *a3)
{
  HRESULT result; // eax

  result = -2147418113;
  if ( *((_BYTE *)this + 568) )
  {
    if ( *((_BYTE *)this + 569) )
    {
      result = 0;
LABEL_4:
      *a2 = *((_DWORD *)this + 143);
      *(_DWORD *)a3 = *((_DWORD *)this + 144);
      return result;
    }
    result = CMemoryCachedImage::_CreateImageResources((WCHAR *)this, this);
    if ( result >= 0 )
      goto LABEL_4;
  }
  return result;
}
