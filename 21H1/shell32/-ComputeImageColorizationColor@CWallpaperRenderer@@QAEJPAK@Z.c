/*
 * XREFs of ?ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z @ 0x69C8B245
 * Callers:
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UAGJPAK@Z @ 0x69C88370 (-ComputeImageColorizationColor@CDesktopWallpaper@@UAGJPAK@Z.c)
 * Callees:
 *     ?ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z @ 0x69C8B21C (-ComputeImageColorizationColor@CAutoColorization@@QAEKPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z @ 0x69C8E7CC (-_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z.c)
 */

int __thiscall CWallpaperRenderer::ComputeImageColorizationColor(CWallpaperRenderer *this, unsigned int *a2)
{
  int CurrentColorizationImages; // esi
  unsigned int v4; // eax
  HLOCAL v6; // [esp-4h] [ebp-18h]
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-4h] BYREF

  CurrentColorizationImages = -2147467259;
  *a2 = 0;
  if ( *(_DWORD *)this )
  {
    CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(
                                  this,
                                  (struct CMemoryCachedImage ***)&hMem,
                                  &v7);
    if ( CurrentColorizationImages >= 0 )
    {
      v4 = CAutoColorization::ComputeImageColorizationColor(
             *(CAutoColorization **)this,
             (struct CMemoryCachedImage **)hMem,
             v7);
      v6 = hMem;
      *a2 = v4;
      LocalFree(v6);
    }
  }
  return CurrentColorizationImages;
}
