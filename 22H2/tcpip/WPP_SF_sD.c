/*
 * XREFs of WPP_SF_sD @ 0x1C014ABE0
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F09C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018120 (WfpAlepReauthorizeInboundConnection.c)
 *     ProcessALEForTransportPacket @ 0x1C0018F60 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C001A9C8 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001D190 (WfpAlepAuthorizeReceive.c)
 *     IppProcessDeliverList @ 0x1C003D890 (IppProcessDeliverList.c)
 *     WfpUpdateConnectionContext @ 0x1C0041F6C (WfpUpdateConnectionContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014AC7C (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C014ACD0 (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014AD28 (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x1C014C5C0 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C014C680 (IppStartNsip.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014C9F8 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C0171CE0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C01721C4 (IppRegisterNlClientReceiver.c)
 *     IppStartNlp @ 0x1C0172270 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C01879A0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0191200 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x1C0232268 (IppStopModules.c)
 *     IppStartModules @ 0x1C025CF8C (IppStartModules.c)
 *     NlStartup @ 0x1C025D084 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
