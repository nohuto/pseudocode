/*
 * XREFs of ?_IsUpToDate@CachedShellState@@AAEHXZ @ 0x6996CBFD
 * Callers:
 *     ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5 (-Get@CachedShellState@@SGPAV1@PAH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CachedShellState::_IsUpToDate(CachedShellState *this)
{
  return *(_DWORD *)this == SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
}
