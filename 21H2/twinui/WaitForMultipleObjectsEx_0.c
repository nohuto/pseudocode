/*
 * XREFs of WaitForMultipleObjectsEx_0 @ 0x1800BA9C4
 * Callers:
 *     _CreateInstanceInProcess @ 0x1803FCBE4 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForMultipleObjectsEx_0(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, bAlertable);
}
