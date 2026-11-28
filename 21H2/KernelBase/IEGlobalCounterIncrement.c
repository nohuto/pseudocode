/*
 * XREFs of IEGlobalCounterIncrement @ 0x1800831B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_1802B9498);
}
