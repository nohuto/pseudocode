/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C024A580
 * Callers:
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C020B544, 0);
}
