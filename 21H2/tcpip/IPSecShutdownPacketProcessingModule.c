/*
 * XREFs of IPSecShutdownPacketProcessingModule @ 0x1C017E748
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C017E094 (IPSecInitializePacketProcessingModule.c)
 *     IPSecUnInitAllModules @ 0x1C023C3E0 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 */

void IPSecShutdownPacketProcessingModule()
{
  if ( gIPSecRecvBatchingCtxLookasideInit )
  {
    ExDeleteNPagedLookasideList(&stru_1C0208580);
    gIPSecRecvBatchingCtxLookasideInit = 0;
  }
  if ( gPacketBatchingQueuesListInit )
  {
    WfpPoolFree((void **)&gPacketBatchingQueuesList);
    gPacketBatchingQueuesList = 0LL;
    gPacketBatchingQueuesListInit = 0;
  }
}
