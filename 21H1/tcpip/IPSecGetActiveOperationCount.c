/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C02494C8
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C020A0C4, 0);
}
