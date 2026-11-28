/*
 * XREFs of ?_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG_N@Z @ 0x69C8E9CC
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z @ 0x69C8C2EA (-GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x69C8CED2 (-UpdateNextMonitor@CMultimonWallpaperState@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WA.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@P.c)
 *     ?MatchesOrientation@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4IMAGE_ORIENTATION@@@Z @ 0x69C8C7ED (-MatchesOrientation@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4IMAGE_ORIENTATION@@@.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z @ 0x69C8EE22 (-_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z.c)
 */

int __fastcall CMultimonWallpaperState::_GetNextMonitor(
        int *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        const WCHAR *a6,
        char a7)
{
  int v7; // esi
  char v8; // bl
  HDPA *v9; // ecx
  INT_PTR v11; // [esp-4h] [ebp-18h]
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // [esp+Ch] [ebp-8h]
  int *i; // [esp+10h] [ebp-4h]

  v7 = a3;
  v8 = 0;
  for ( i = a1; ; a1 = i )
  {
    if ( ++v7 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a1) )
    {
      if ( a3 < 0 )
        return -1;
      v7 = 0;
    }
    LODWORD(v11) = v7;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*v9, v11);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(Ptr, a5, a6, i[76], a7)
      && (!a4
       || CMultimonWallpaperState::CMultimonWallpaperEntry::MatchesOrientation(Ptr, a4)
       || !(unsigned __int8)CMultimonWallpaperState::_HasEntries(i, a4, a5, a6)) )
    {
      v8 = 1;
    }
    if ( v7 == a3 )
      break;
    if ( v8 )
      return v7;
  }
  if ( v8 )
    return v7;
  return -1;
}
