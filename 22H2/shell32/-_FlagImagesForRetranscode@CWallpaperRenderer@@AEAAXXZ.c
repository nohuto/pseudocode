/*
 * XREFs of ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x18050396C
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800877B8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

void __fastcall CWallpaperRenderer::_FlagImagesForRetranscode(CWallpaperRenderer *this)
{
  _QWORD *v1; // rax
  int v3; // ebx
  int v4; // ebx
  INT_PTR v5; // rdi
  _BYTE *Ptr; // rax
  __int64 v7; // rax

  v1 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = *v1 ? *(_DWORD *)*v1 : 0;
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = v4;
      do
      {
        Ptr = g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v5);
        if ( Ptr && *((_WORD *)Ptr + 20) )
          Ptr[1476] = 1;
        --v5;
        --v4;
      }
      while ( v4 >= 0 );
    }
  }
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 40) )
      *(_BYTE *)(v7 + 1476) = 1;
  }
}
