/*
 * XREFs of ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QAEXXZ @ 0x699181FD
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160 (-v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ReleaseImageResources@CMemoryCachedImage@@QAEXXZ @ 0x69918308 (-ReleaseImageResources@CMemoryCachedImage@@QAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

void __usercall CWallpaperRenderer::ReleaseResolutionIndependentImageResources(
        CWallpaperRenderer *this@<ecx>,
        int a2@<esi>)
{
  int **v3; // eax
  int *v4; // eax
  int v5; // esi
  CMemoryCachedImage *Ptr; // eax
  CMemoryCachedImage *v7; // ecx
  INT_PTR v8; // [esp-8h] [ebp-10h]

  v3 = (int **)*((_DWORD *)this + 2);
  if ( v3 )
  {
    v4 = *v3;
    HIDWORD(v8) = a2;
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( --v5 >= 0 )
    {
      LODWORD(v8) = v5;
      Ptr = (CMemoryCachedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v8);
      if ( Ptr )
      {
        if ( *((_WORD *)Ptr + 10) )
          CMemoryCachedImage::ReleaseImageResources(Ptr);
      }
    }
  }
  v7 = (CMemoryCachedImage *)*((_DWORD *)this + 1);
  if ( v7 && *((_WORD *)v7 + 10) )
    CMemoryCachedImage::ReleaseImageResources(v7);
}
