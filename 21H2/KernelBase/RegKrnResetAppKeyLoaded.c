/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800FD4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1802B9934, 1, 0);
}
