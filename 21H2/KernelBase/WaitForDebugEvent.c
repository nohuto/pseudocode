/*
 * XREFs of WaitForDebugEvent @ 0x180124950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WaitForDebugEvent(LPDEBUG_EVENT lpDebugEvent, DWORD dwMilliseconds)
{
  return WaitForDebugEventWorker(lpDebugEvent);
}
