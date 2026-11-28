/*
 * XREFs of _dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwnersCS__ @ 0x1017C660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__OwnedHWinEventHook_GamingOverlayExperienceManager_::m_eventHookOwnersCS__()
{
  DeleteCriticalSection(&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS);
}
