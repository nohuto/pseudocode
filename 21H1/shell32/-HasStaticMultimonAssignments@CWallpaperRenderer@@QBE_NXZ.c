/*
 * XREFs of ?HasStaticMultimonAssignments@CWallpaperRenderer@@QBE_NXZ @ 0x69C8C59A
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z @ 0x69C8C573 (-HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z.c)
 */

char __usercall CWallpaperRenderer::HasStaticMultimonAssignments@<al>(CWallpaperRenderer *this@<ecx>, int a2@<esi>)
{
  char v3; // bl
  int i; // esi
  HDPA *v5; // ecx
  int v6; // eax
  INT_PTR v8; // [esp-8h] [ebp-10h]

  v3 = 0;
  if ( *((_DWORD *)this + 2) )
  {
    HIDWORD(v8) = a2;
    for ( i = 0; ; ++i )
    {
      v5 = (HDPA *)*((_DWORD *)this + 2);
      v6 = *v5 ? *(_DWORD *)*v5 : 0;
      if ( i >= v6 )
        break;
      if ( CMultimonWallpaperState::HasMonitorAt(v5, i) )
      {
        LODWORD(v8) = i;
        if ( *((_WORD *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v8) + 10) )
          return 1;
      }
    }
  }
  return v3;
}
