/*
 * XREFs of IpSecSetSecurityContext @ 0x1C017E890
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017CE60 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017E018 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1C017E104 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x1C017EF50 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C017F390 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C018448C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02377BC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02377EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C023A5C4 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023A7CC (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0240BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // r14
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ecx

  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 || v6 == MmBadPointer )
  {
    v7 = WfpNblInfoAlloc(a1);
    if ( v7 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpNblInfoAlloc", v7);
      goto LABEL_13;
    }
    v5 = v6 == MmBadPointer;
    v6 = (_QWORD *)WfpNblInfoGet(a1);
  }
  v6[3] = a2;
  v9 = *(_DWORD *)(a1 + 136) | 0x400000;
  if ( !a2 )
    v9 = *(_DWORD *)(a1 + 136) & 0xFFBFFFFF;
  *(_DWORD *)(a1 + 136) = v9;
  if ( v5 )
    v6[1] = MmBadPointer;
  if ( a2 )
  {
    WfpPacketTagCountIncrement();
    return v4;
  }
  WfpNblInfoDestroyIfUnused(a1);
LABEL_13:
  if ( v4 )
    WfpReportError(v4, (int)"IpSecSetSecurityContext");
  return v4;
}
