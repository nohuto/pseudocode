/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x1C012F898
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EEB8 (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeEndpoints()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  result = PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
  return result;
}
