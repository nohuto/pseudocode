/*
 * XREFs of _WaitForSingleObject@8 @ 0x10126BA3
 * Callers:
 *     _TestExclusiveModeMutex @ 0x103CE87D (_TestExclusiveModeMutex.c)
 *     _IsDirectXAppRunningFullScreen@0 @ 0x103CE8C7 (_IsDirectXAppRunningFullScreen@0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return __imp__WaitForSingleObject@8(hHandle, dwMilliseconds);
}
