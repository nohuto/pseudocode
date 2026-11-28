/*
 * XREFs of IPSecShutdownPacketProcessingModule @ 0x1C017CE08
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C017C754 (IPSecInitializePacketProcessingModule.c)
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 */

void IPSecShutdownPacketProcessingModule()
{
  if ( gIPSecRecvBatchingCtxLookasideInit )
  {
    ExDeleteNPagedLookasideList(&stru_1C0207440);
    gIPSecRecvBatchingCtxLookasideInit = 0;
  }
  if ( gPacketBatchingQueuesListInit )
  {
    WfpPoolFree((void **)&gPacketBatchingQueuesList);
    gPacketBatchingQueuesList = 0LL;
    gPacketBatchingQueuesListInit = 0;
  }
}
