/*
 * XREFs of IPsecRefOrEnableFwdStateTracking @ 0x1C024A768
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C0182CF0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C0182D90 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPsecDerefOrDisableFwdStateTracking @ 0x1C0249964 (IPsecDerefOrDisableFwdStateTracking.c)
 *     IPsecToggleFragGrouping @ 0x1C024A7F0 (IPsecToggleFragGrouping.c)
 */

__int64 __fastcall IPsecRefOrEnableFwdStateTracking(__int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rdx
  unsigned int v3; // edi

  v1 = 0LL;
  v2 = (volatile signed __int32 *)&gIPsecV4FwdStateEnableRefcount;
  v3 = a1;
  if ( (_DWORD)a1 )
    v2 = (volatile signed __int32 *)&gIPsecV6FwdStateEnableRefcount;
  if ( _InterlockedIncrement(v2) == 1 )
  {
    LOBYTE(v2) = 1;
    v1 = IPsecToggleFragGrouping(a1, v2);
    if ( v1 )
    {
      IPsecDerefOrDisableFwdStateTracking(v3);
      WfpReportErrorIPSec(v1, "IPsecRefOrEnableFwdStateTracking");
    }
    else if ( v3 )
    {
      gIPsecFwdStateTrackingEnabledV6 = 1;
    }
    else
    {
      gIPsecFwdStateTrackingEnabledV4 = 1;
    }
  }
  return v1;
}
