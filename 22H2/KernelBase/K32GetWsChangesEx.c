/*
 * XREFs of K32GetWsChangesEx @ 0x1800FFA90
 * Callers:
 *     <none>
 * Callees:
 *     GetWsChangesInternal @ 0x1800FF8F4 (GetWsChangesInternal.c)
 */

BOOL __stdcall K32GetWsChangesEx(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION_EX lpWatchInfoEx, PDWORD cb)
{
  return GetWsChangesInternal(hProcess, ProcessWorkingSetWatchEx, lpWatchInfoEx, *cb, cb);
}
