/*
 * XREFs of _WaitForMultipleObjectsEx@20 @ 0x10127CF5
 * Callers:
 *     __CreateInstanceInProcess@20 @ 0x103CFBD6 (__CreateInstanceInProcess@20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForMultipleObjectsEx(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  return __imp__WaitForMultipleObjectsEx@20(nCount, lpHandles, bWaitAll, dwMilliseconds, bAlertable);
}
