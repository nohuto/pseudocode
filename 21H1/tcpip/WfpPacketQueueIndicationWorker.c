/*
 * XREFs of WfpPacketQueueIndicationWorker @ 0x1C012A0E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C012A104 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C012A1DC (WfpPacketQueueIndicationWorkerRcv.c)
 */

__int64 __fastcall WfpPacketQueueIndicationWorker(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 1 )
    return WfpPacketQueueIndicationWorkerRcv();
  else
    return WfpPacketQueueIndicationWorkerFwd();
}
