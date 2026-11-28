/*
 * XREFs of IEGlobalCounterIncrement @ 0x1800831A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_1802B8478);
}
