/*
 * XREFs of IppStopInspectionModule @ 0x1C012C7F4
 * Callers:
 *     NlCleanup @ 0x1C023355C (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C0129C38 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C12D8 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
