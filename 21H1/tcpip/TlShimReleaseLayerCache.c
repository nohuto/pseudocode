/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C0127B3C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0076600 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0126C94 (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x1C0127AB4 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall TlShimReleaseLayerCache(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int64 result; // rax
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = (void *)v1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 52), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    KfdReleaseCachedFilters(v1 + 16);
    WfpPoolFree((void **)(v1 + 32));
    result = WfpPoolFree(&v4);
  }
  *a1 = 0LL;
  return result;
}
