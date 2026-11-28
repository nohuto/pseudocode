/*
 * XREFs of ?_FlagImagesForRetranscode@CWallpaperRenderer@@AAEXXZ @ 0x69C8E774
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z @ 0x6993287D (-PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

void __usercall CWallpaperRenderer::_FlagImagesForRetranscode(CWallpaperRenderer *this@<ecx>, int a2@<esi>)
{
  int **v3; // eax
  int *v4; // eax
  int v5; // esi
  _BYTE *Ptr; // eax
  int v7; // eax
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
      Ptr = g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v8);
      if ( Ptr && *((_WORD *)Ptr + 10) )
        Ptr[1436] = 1;
    }
  }
  v7 = *((_DWORD *)this + 1);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 20) )
      *(_BYTE *)(v7 + 1436) = 1;
  }
}
