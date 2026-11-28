/*
 * XREFs of WTSEnumerateSessionsExW @ 0x180131E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSEnumerateSessionsExW(
        HANDLE hServer,
        DWORD *pLevel,
        DWORD Filter,
        PWTS_SESSION_INFO_1W *ppSessionInfo,
        DWORD *pCount)
{
  if ( ppSessionInfo )
    *ppSessionInfo = 0LL;
  if ( pCount )
    *pCount = 0;
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
