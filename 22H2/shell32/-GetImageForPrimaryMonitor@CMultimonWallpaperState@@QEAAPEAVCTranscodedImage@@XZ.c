/*
 * XREFs of ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x1805007F8
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x1805013DC (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x180501178 (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetImageForPrimaryMonitor(HDPA *this)
{
  __int64 v1; // rbx
  unsigned int v3; // esi
  unsigned int v4; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax
  CMultimonWallpaperState::CMultimonWallpaperEntry *v6; // rbp

  v1 = 0LL;
  if ( *this )
    v3 = *(_DWORD *)*this;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*this, v4);
      v6 = Ptr;
      if ( Ptr )
      {
        if ( CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr) )
          break;
      }
      if ( ++v4 >= v3 )
        return (struct CTranscodedImage *)v1;
    }
    return v6;
  }
  return (struct CTranscodedImage *)v1;
}
