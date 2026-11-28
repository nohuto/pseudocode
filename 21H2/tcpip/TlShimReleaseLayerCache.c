/*
 * XREFs of TlShimReleaseLayerCache @ 0x1C012785C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00809AC (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimCacheMatchedFilterList @ 0x1C01269BC (TlShimCacheMatchedFilterList.c)
 *     TlShimPurgeLayerCache @ 0x1C01277D4 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01281DC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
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
