/*
 * XREFs of ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@XZ @ 0x69C8C08C
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z @ 0x69C8C91D (-PaintWallpaperThumbnail@CWallpaperRenderer@@QBEJPAUHDC__@@HH@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8C722 (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NXZ.c)
 */

struct CTranscodedImage *__thiscall CMultimonWallpaperState::GetImageForPrimaryMonitor(HDPA *this)
{
  HDPA *v1; // eax
  int v2; // esi
  unsigned int v3; // ebx
  int v4; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // eax
  INT_PTR v7; // [esp-4h] [ebp-1Ch]
  CMultimonWallpaperState::CMultimonWallpaperEntry *v8; // [esp+10h] [ebp-8h]

  v1 = this;
  v2 = 0;
  if ( *this )
    v3 = *(_DWORD *)*this;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      LODWORD(v7) = v4;
      Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*v1, v7);
      v8 = Ptr;
      if ( Ptr )
      {
        if ( CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr) )
          break;
      }
      if ( ++v4 >= v3 )
        return (struct CTranscodedImage *)v2;
      v1 = this;
    }
    return v8;
  }
  return (struct CTranscodedImage *)v2;
}
