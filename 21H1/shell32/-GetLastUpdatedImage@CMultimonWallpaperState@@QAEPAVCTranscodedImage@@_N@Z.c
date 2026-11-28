/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z @ 0x69C8C2EA
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z @ 0x69C8C34A (-GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69962592 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG_N@Z @ 0x69C8E9CC (-_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PB.c)
 */

struct CTranscodedImage *__thiscall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        bool a2)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // ecx
  int v4; // edi
  int NextMonitor; // eax
  INT_PTR v7; // [esp-4h] [ebp-10h]
  INT_PTR v8; // [esp-4h] [ebp-10h]

  Ptr = 0;
  v4 = *((_DWORD *)this + 77);
  if ( v4 >= 0 )
  {
    LODWORD(v7) = *((_DWORD *)this + 77);
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
    if ( Ptr )
    {
      if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, a2) )
      {
        NextMonitor = CMultimonWallpaperState::_GetNextMonitor(this, v4, 0, 3, &pszSubIdList, 0);
        if ( NextMonitor < 0 )
        {
          return 0;
        }
        else
        {
          LODWORD(v8) = NextMonitor;
          return (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v8);
        }
      }
    }
  }
  return Ptr;
}
