/*
 * XREFs of _ReleaseMutex@4 @ 0x10126BAF
 * Callers:
 *     _TestExclusiveModeMutex @ 0x103CE87D (_TestExclusiveModeMutex.c)
 *     _IsDirectXAppRunningFullScreen@0 @ 0x103CE8C7 (_IsDirectXAppRunningFullScreen@0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  return __imp__ReleaseMutex@4(hMutex);
}
