/*
 * XREFs of IPSecRekeySa @ 0x1C024B684
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0237D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0238760 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C0239560 (IPSecSaSoftLifetimeLimitHit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C014D22C (WfpTraceEnterFunction.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01C0CD0 (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01C0DF4 (WfpTransferActivityGuid.c)
 *     IPSecRekeyInboundSa @ 0x1C024AFE8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024B318 (IPSecRekeyOutboundSa.c)
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction("IPSecRekeySa");
  WfpConvertCorrelationIdToGuid(a1, &v7);
  WfpTransferActivityGuid(&v7, a2);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    v4 = IPSecRekeyInboundSa(a1, a2);
  else
    v4 = IPSecRekeyOutboundSa(a1, a2);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecRekeySa");
  return v5;
}
