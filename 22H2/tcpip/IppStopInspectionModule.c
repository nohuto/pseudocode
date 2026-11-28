/*
 * XREFs of IppStopInspectionModule @ 0x1C012AF94
 * Callers:
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C01284A8 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01BF5A8 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
