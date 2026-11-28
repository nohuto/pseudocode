/*
 * XREFs of CreateSemaphoreW @ 0x1800694C0
 * Callers:
 *     <none>
 * Callees:
 *     CreateSemaphoreExW @ 0x1800694F0 (CreateSemaphoreExW.c)
 */

HANDLE __stdcall CreateSemaphoreW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName)
{
  return CreateSemaphoreExW(lpSemaphoreAttributes, lInitialCount, lMaximumCount, lpName, 0, 0x1F0003u);
}
