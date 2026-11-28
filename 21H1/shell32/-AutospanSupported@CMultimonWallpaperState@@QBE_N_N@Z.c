/*
 * XREFs of ?AutospanSupported@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69C8B1A0
 * Callers:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QBE?AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z @ 0x69C8C0DF (-GetImageOrientation@CMultimonWallpaperState@@QBE-AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69962592 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z.c)
 */

char __userpurge CMultimonWallpaperState::AutospanSupported@<al>(
        CMultimonWallpaperState *this@<ecx>,
        int a2@<esi>,
        bool a3)
{
  char v4; // bl
  int i; // esi
  struct _DPA *v6; // eax
  int v7; // ecx
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // eax
  INT_PTR v10; // [esp-8h] [ebp-10h]

  v4 = *((_BYTE *)this + 292);
  if ( !a3 )
  {
    HIDWORD(v10) = a2;
    for ( i = 0; v4; ++i )
    {
      v6 = *(struct _DPA **)this;
      v7 = *(_DWORD *)this ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      LODWORD(v10) = i;
      Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(v6, v10);
      if ( *((_DWORD *)Ptr + 360) )
        v4 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0) != 0 ? v4 : 0;
    }
  }
  return v4;
}
