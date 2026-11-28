/*
 * XREFs of _dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__ @ 0x1009B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U?$hash@PAUHWINEVENTHOOK__@@@std@@U?$equal_to@PAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@@std@@@4@@std@@QAE@XZ @ 0x100A7CA8 (--0-$unordered_map@PAUHWINEVENTHOOK__@@PAVGamingOverlayExperienceManager@@U-$hash@PAUHWINEVENTHO.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__()
{
  std::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>::unordered_map<HWINEVENTHOOK__ *,GamingOverlayExperienceManager *>();
  return atexit(dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwners__);
}
