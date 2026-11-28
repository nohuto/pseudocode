/*
 * XREFs of WfpAssociatePacketQueueContextToNbl @ 0x1C0127F84
 * Callers:
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C012876C (WfpPacketQueueIndicationWorkerRcv.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpCompleteOrderEntry @ 0x1C0128024 (WfpCompleteOrderEntry.c)
 *     WfpRefOrderEntry @ 0x1C0128F10 (WfpRefOrderEntry.c)
 */

__int64 __fastcall WfpAssociatePacketQueueContextToNbl(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  WfpRefOrderEntry(*(_QWORD *)(a1 + 40));
  v2 = FwppNetBufferListAssociateContext(0LL, *(_QWORD *)(a1 + 16), 0LL);
  v3 = v2;
  if ( v2 )
  {
    WfpCompleteOrderEntry(*(_QWORD *)(a1 + 40), 0, v2, 0, 0);
    WfpReportError(v3, (int)"WfpAssociatePacketQueueContextToNbl");
  }
  else
  {
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return v3;
}
