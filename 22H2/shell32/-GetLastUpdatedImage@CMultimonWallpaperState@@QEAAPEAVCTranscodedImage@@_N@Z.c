/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180500B44
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180099658 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804D1100 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804F5180 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180501820 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180099818 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18013331C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804FF74C (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        char a2)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rcx
  int v5; // ebp
  char v6; // si
  int v7; // ebx
  PVOID v8; // rax

  Ptr = 0LL;
  v5 = *((_DWORD *)this + 81);
  if ( v5 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*(HDPA *)this, *((int *)this + 81));
    if ( Ptr )
    {
      if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, a2) )
      {
        v6 = 0;
        v7 = v5;
        while ( 1 )
        {
          if ( ++v7 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
            v7 = 0;
          v8 = g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
          if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
                 (__int64)v8,
                 3,
                 &pszStart,
                 *((_DWORD *)this + 80),
                 0) )
          {
            v6 = 1;
          }
          if ( v7 == v5 )
            break;
          if ( v6 )
            goto LABEL_14;
        }
        if ( !v6 )
          v7 = -1;
LABEL_14:
        if ( v7 < 0 )
          return 0LL;
        else
          return (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
      }
    }
  }
  return Ptr;
}
