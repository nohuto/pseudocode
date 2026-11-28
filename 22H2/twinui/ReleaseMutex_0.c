/*
 * XREFs of ReleaseMutex_0 @ 0x1800B8E0E
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F979C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F9814 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
