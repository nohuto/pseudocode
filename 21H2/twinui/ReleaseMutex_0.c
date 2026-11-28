/*
 * XREFs of ReleaseMutex_0 @ 0x1800B90EE
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803FB30C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803FB384 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
