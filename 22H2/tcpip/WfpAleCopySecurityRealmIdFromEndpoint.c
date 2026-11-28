/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C012341C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F6EC (WfpTlShimInspectRecvTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0120400 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0120EDC (ProcessOutboundTransportLayerClassify.c)
 *     TlShimDirectClassify @ 0x1C01253B8 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0126A4C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0127450 (WfpIsLayerOffloadPossible.c)
 *     IPSecInitiateTransportKeying @ 0x1C017C808 (IPSecInitiateTransportKeying.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0181780 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01838D0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0241E1C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C0087534 (WfpNamedPoolFree.c)
 *     WfpBufferCopy @ 0x1C014AB60 (WfpBufferCopy.c)
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  PVOID *v3; // r14
  int v6; // eax
  __int64 v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = (PVOID *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( a1 )
    v6 = (*(_DWORD *)(a1 + 168) >> 14) & 1;
  else
    v6 = 0;
  if ( v6 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    v7 = WfpBufferCopy(*(void **)(a1 + 240), *(unsigned int *)(a1 + 232), 0x52537049u);
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 232);
    v2 = v7;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v2 )
    {
      WfpNamedPoolFree(0x52537049u, v3);
      *v3 = 0LL;
      *(_DWORD *)a2 = 0;
      WfpReportError(v2, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
    }
  }
  return v2;
}
