/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180115CF0
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180097EB8 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
