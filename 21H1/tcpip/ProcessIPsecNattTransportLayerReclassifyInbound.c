/*
 * XREFs of ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0121B04
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C0121E84 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02440A4 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C024908C (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall ProcessIPsecNattTransportLayerReclassifyInbound(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v7; // rcx
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int16 RemoteWirePortFromNsConnEntry; // ax
  __int64 v14; // rcx

  v7 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v7 + 144) = 3;
  *(_DWORD *)(v7 + 152) = a5;
  SecurityContext = IpSecGetSecurityContext(a4);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  RemoteWirePortFromNsConnEntry = IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
  v14 = *(_QWORD *)(a2 + 8);
  *(_WORD *)(v14 + 88) = __ROR2__(RemoteWirePortFromNsConnEntry, 8);
  *(_DWORD *)(v14 + 80) = 2;
  return KfdClassify(a1, a2, a3, a4, 0LL, a6);
}
