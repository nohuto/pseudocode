/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800FCFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1802B8914, 1, 0);
}
