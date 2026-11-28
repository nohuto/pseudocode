/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C02494E8
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C020A304, 0);
}
