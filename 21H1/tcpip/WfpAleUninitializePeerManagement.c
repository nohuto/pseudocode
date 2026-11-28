/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C01347D4
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012EEB8 (WfpAleUninitialize.c)
 * Callees:
 *     WfpAleUninitializePeerTable @ 0x1C013EC24 (WfpAleUninitializePeerTable.c)
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
