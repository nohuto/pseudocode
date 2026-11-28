/*
 * XREFs of ?InsertPtr@?$CDPA_Base@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QAEJHPAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PAH@Z @ 0x698C82C2
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@Z @ 0x698C8262 (-_AddTrackedElement@CCommandModuleInner@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAVElement@DirectUI@@H@.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::InsertPtr(
        HDPA *this,
        int i,
        void *p,
        int a4)
{
  if ( DPA_InsertPtr(*this, i, p) == -1 )
    return -2147024882;
  else
    return 0;
}
