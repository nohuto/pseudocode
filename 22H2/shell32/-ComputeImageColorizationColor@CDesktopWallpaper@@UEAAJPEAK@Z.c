/*
 * XREFs of ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804F48C0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180098308 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180501A14 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180503A08 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::ComputeImageColorizationColor(CDesktopWallpaper *this, unsigned int *a2)
{
  CWallpaperRenderer *v2; // rdi
  int CurrentColorizationImages; // ebx
  CAutoColorization *v5; // rdi
  unsigned int v6; // eax
  HLOCAL v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = (CDesktopWallpaper *)((char *)this + 16);
  CurrentColorizationImages = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(
                                  v2,
                                  (struct CMemoryCachedImage ***)&hMem,
                                  &v9);
    if ( CurrentColorizationImages >= 0 )
    {
      v5 = *(CAutoColorization **)v2;
      if ( CAutoColorization::s_AutoColorEnabled() )
        CAutoColorization::UpdateImageColorizationColor(v5, (struct CMemoryCachedImage **)hMem, v9);
      v6 = *(_DWORD *)v5;
      v7 = hMem;
      *((_BYTE *)v5 + 17) = 0;
      *a2 = v6;
      LocalFree(v7);
    }
  }
  return (unsigned int)CurrentColorizationImages;
}
