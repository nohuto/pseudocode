/*
 * XREFs of WPP_SF_sd @ 0x1C014C44C
 * Callers:
 *     IppProcessDeliverList @ 0x1C004E6A0 (IppProcessDeliverList.c)
 *     WfpUpdateConnectionContext @ 0x1C0052D7C (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006345C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C006C670 (WfpAlepReauthorizeInboundConnection.c)
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C006EF18 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00716E0 (WfpAlepAuthorizeReceive.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsHResult @ 0x1C014C53C (WfpReportSysErrorAsHResult.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014C594 (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x1C014DE30 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C014DEF0 (IppStartNsip.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014E268 (IppUpdateGlobalRwParameters.c)
 *     IpAttachNlClient @ 0x1C0173550 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C0173A34 (IppRegisterNlClientReceiver.c)
 *     IppStartNlp @ 0x1C0173AE0 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1C0189420 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C0192C80 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x1C02333F8 (IppStopModules.c)
 *     IppStartModules @ 0x1C025DF8C (IppStartModules.c)
 *     NlStartup @ 0x1C025E084 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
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
