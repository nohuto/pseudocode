/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1C0181274
 * Callers:
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1C0181120 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x1C0181310 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C0181370 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C01813D0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C0181470 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecFilterCalloutNotifyCommon(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = 0LL;
  if ( a1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
  }
  else
  {
    if ( _InterlockedIncrement(&gIPSecFilterCount) != 1 )
      return v1;
    if ( gIPsecOnDemandPagableCodeHandle )
      return v1;
    gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IpSecAhCompleteOutbound);
    if ( gIPsecOnDemandPagableCodeHandle )
      return v1;
    v1 = WfpReportSysErrorAsNtStatus(v2, (int)"MmLockPagableCodeSection", -1073741801);
  }
  if ( v1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
    WfpReportErrorIPSec(v1, "IPSecFilterCalloutNotifyCommon");
  }
  return v1;
}
