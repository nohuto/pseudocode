/*
 * XREFs of ??0?$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@@std@@QAE@XZ @ 0x100A7CA8
 * Callers:
 *     _dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__ @ 0x1009B8C0 (_dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_--m_eventHookOwners_.c)
 * Callees:
 *     ??0?$_Hash@V?$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QAE@ABV?$_Uhash_compare@PAUHWINEVENTHOOK__@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@3@@1@ABV?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@1@@Z @ 0x100A7CC0 (--0-$_Hash@V-$_Umap_traits@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@V-$_Uhash_comp.c)
 */

int *__thiscall std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>(
        void *this)
{
  std::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>::_Hash<std::_Umap_traits<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *,std::_Uhash_compare<HWINEVENTHOOK__ *,std::hash<HWINEVENTHOOK__ *>,std::equal_to<HWINEVENTHOOK__ *>>,std::allocator<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>,0>>(
    this,
    this);
  return &OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners;
}
