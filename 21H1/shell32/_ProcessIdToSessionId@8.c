/*
 * XREFs of _ProcessIdToSessionId@8 @ 0x6997D2C5
 * Callers:
 *     _IsWallpaperDisabledByTerminalServerClient@0 @ 0x69909DA6 (_IsWallpaperDisabledByTerminalServerClient@0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId(DWORD dwProcessId, DWORD *pSessionId)
{
  return __imp__ProcessIdToSessionId@8(dwProcessId, pSessionId);
}
