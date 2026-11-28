/*
 * XREFs of ?_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z @ 0x69C8EE22
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG_N@Z @ 0x69C8E9CC (-_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PB.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@P.c)
 *     ?MatchesOrientation@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4IMAGE_ORIENTATION@@@Z @ 0x69C8C7ED (-MatchesOrientation@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4IMAGE_ORIENTATION@@@.c)
 */

char __thiscall CMultimonWallpaperState::_HasEntries(int this, int a2, int a3, const WCHAR *a4)
{
  char v4; // bl
  int i; // esi
  INT_PTR v8; // [esp-4h] [ebp-18h]
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // [esp+10h] [ebp-4h]

  v4 = 0;
  for ( i = 0; i < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount((void *)this); ++i )
  {
    LODWORD(v8) = i;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*(HDPA *)this, v8);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(Ptr, a3, a4, *(_DWORD *)(this + 304), 0)
      && CMultimonWallpaperState::CMultimonWallpaperEntry::MatchesOrientation(Ptr, a2) )
    {
      return 1;
    }
  }
  return v4;
}
