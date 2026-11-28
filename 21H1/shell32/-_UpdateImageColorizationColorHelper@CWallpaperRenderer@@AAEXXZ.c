/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AAEXXZ @ 0x69909C29
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z @ 0x69C8D1BB (-_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SG_NXZ @ 0x699166F8 (-s_AutoColorEnabled@CAutoColorization@@SG_NXZ.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8CDF0 (-UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z @ 0x69C8E7CC (-_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z.c)
 */

void __thiscall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CAutoColorization **this)
{
  unsigned int v2; // [esp+4h] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+8h] [ebp-4h] BYREF

  if ( *this
    && CAutoColorization::s_AutoColorEnabled()
    && CWallpaperRenderer::_GetCurrentColorizationImages(
         (CWallpaperRenderer *)this,
         (struct CMemoryCachedImage ***)&hMem,
         &v2) >= 0 )
  {
    CAutoColorization::UpdateImageColorizationColor(*this, (struct CMemoryCachedImage **)hMem, v2);
    LocalFree(hMem);
  }
}
