/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x1C013F198
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
