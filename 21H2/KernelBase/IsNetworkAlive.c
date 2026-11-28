/*
 * XREFs of IsNetworkAlive @ 0x180131080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsNetworkAlive(LPDWORD lpdwFlags)
{
  if ( lpdwFlags )
    *lpdwFlags = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
