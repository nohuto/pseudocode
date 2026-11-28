/*
 * XREFs of ??1?$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@@std@@QAE@XZ @ 0x10125A49
 * Callers:
 *     _dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__ @ 0x1017C650 (_dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_--m_eventHookO.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@2@@std@@QAEXXZ @ 0x100A1972 (-clear@-$list@U-$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@V-$allocator@.c)
 */

void std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>::~unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>()
{
  if ( dword_1043C2A0 )
  {
    operator delete((void *)dword_1043C2A0);
    dword_1043C2A0 = 0;
    dword_1043C2A4 = 0;
    dword_1043C2A8 = 0;
  }
  std::list<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>>::clear();
  operator delete((void *)OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwners);
}
