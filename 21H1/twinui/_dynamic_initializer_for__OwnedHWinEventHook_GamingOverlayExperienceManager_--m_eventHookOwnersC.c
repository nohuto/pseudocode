/*
 * XREFs of _dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwnersCS__ @ 0x1009B8E0
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwnersCS__()
{
  InitializeCriticalSectionEx(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS, 0, 0);
  return atexit(dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwnersCS__);
}
