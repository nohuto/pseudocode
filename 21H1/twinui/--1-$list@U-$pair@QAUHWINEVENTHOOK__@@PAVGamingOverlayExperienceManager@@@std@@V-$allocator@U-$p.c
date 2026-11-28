/*
 * XREFs of ??1?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAE@XZ @ 0x1026BFDE
 * Callers:
 *     ??0?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE@ABV?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@1@ABV?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@1@@Z @ 0x100A7CC0 (--0-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uhash_comp.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x100A1972 (-clear@-$list@U-$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V-$allocator@.c)
 */

void std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::~list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>()
{
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear();
  operator delete((void *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners);
}
