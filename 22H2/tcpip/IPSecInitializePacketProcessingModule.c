/*
 * XREFs of IPSecInitializePacketProcessingModule @ 0x1C017C754
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C017CE08 (IPSecShutdownPacketProcessingModule.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x1C017DAE4 (IPsecInitializePerProcPacketQueuesList.c)
 */

__int64 IPSecInitializePacketProcessingModule()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rbx

  ExInitializeNPagedLookasideList(&stru_1C0207440, 0LL, 0LL, 0x200u, 0x18uLL, 0x64727049u, 0);
  gIPSecRecvBatchingCtxLookasideInit = 1;
  gRecvBatchStackBlock = (PRKMUTEX)NetioAllocateAndInitializeStackBlock(0LL, 1701990473LL);
  if ( gRecvBatchStackBlock )
    v1 = IPsecInitializePerProcPacketQueuesList();
  else
    v1 = WfpReportSysErrorAsNtStatus(v0, (int)"NetioAllocateAndInitializeStackBlock", -1073741801);
  v2 = v1;
  if ( v1 )
  {
    IPSecShutdownPacketProcessingModule();
    WfpReportErrorIPSec(v2, "IPSecInitializePacketProcessingModule");
  }
  return v2;
}
